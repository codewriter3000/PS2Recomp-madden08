#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0079d5d0
// Address: 0x79d5d0 - 0x79d694
void FUN_0079d5d0_0x79d5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d5d0_0x79d5d0");
#endif

    switch (ctx->pc) {
        case 0x79d634u: goto label_79d634;
        case 0x79d660u: goto label_79d660;
        case 0x79d678u: goto label_79d678;
        default: break;
    }

    ctx->pc = 0x79d5d0u;

    // 0x79d5d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79d5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79d5d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79d5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x79d5d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x79d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x79d5dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d5dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d5e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79d5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x79d5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79d5e8: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x79d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x79d5ec: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x79d5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x79d5f0: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x79d5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x79d5f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79D5F4u;
    {
        const bool branch_taken_0x79d5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5F4u;
        // 0x79d5f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d5f4) {
            ctx->pc = 0x79D604u;
            goto label_79d604;
        }
    }
    ctx->pc = 0x79D5FCu;
    // 0x79d5fc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x79D5FCu;
    {
        const bool branch_taken_0x79d5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D5FCu;
        // 0x79d600: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d5fc) {
            ctx->pc = 0x79D67Cu;
            goto label_79d67c;
        }
    }
    ctx->pc = 0x79D604u;
label_79d604:
    // 0x79d604: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x79d604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x79d608: 0x46182b  sltu        $v1, $v0, $a2
    ctx->pc = 0x79d608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x79d60c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x79D60Cu;
    {
        const bool branch_taken_0x79d60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D60Cu;
        // 0x79d610: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d60c) {
            ctx->pc = 0x79D63Cu;
            goto label_79d63c;
        }
    }
    ctx->pc = 0x79D614u;
    // 0x79d614: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x79d614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x79d618: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79D618u;
    {
        const bool branch_taken_0x79d618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D618u;
        // 0x79d61c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d618) {
            ctx->pc = 0x79D678u;
            goto label_79d678;
        }
    }
    ctx->pc = 0x79D620u;
    // 0x79d620: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x79d620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79d624: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d624u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x79d628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79d628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d62c: 0xc1e7a0a  jal         func_79E828
    ctx->pc = 0x79D62Cu;
    SET_GPR_U32(ctx, 31, 0x79D634u);
    ctx->pc = 0x79D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D62Cu;
    // 0x79d630: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D62Cu, 0x79D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D634u;
label_79d634:
    // 0x79d634: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x79D634u;
    {
        const bool branch_taken_0x79d634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D634u;
        // 0x79d638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d634) {
            ctx->pc = 0x79D67Cu;
            goto label_79d67c;
        }
    }
    ctx->pc = 0x79D63Cu;
label_79d63c:
    // 0x79d63c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x79d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x79d640: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79D640u;
    {
        const bool branch_taken_0x79d640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D640u;
        // 0x79d644: 0xc58023  subu        $s0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d640) {
            ctx->pc = 0x79D660u;
            goto label_79d660;
        }
    }
    ctx->pc = 0x79D648u;
    // 0x79d648: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x79d648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79d64c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79d64cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x79d650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79d650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d654: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79d654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d658: 0xc1e7a0a  jal         func_79E828
    ctx->pc = 0x79D658u;
    SET_GPR_U32(ctx, 31, 0x79D660u);
    ctx->pc = 0x79D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D658u;
    // 0x79d65c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79D658u, 0x79D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D660u;
label_79d660:
    // 0x79d660: 0x2303023  subu        $a2, $s1, $s0
    ctx->pc = 0x79d660u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x79d664: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x79d664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x79d668: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x79d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x79d66c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79d66cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79d670: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79D670u;
    SET_GPR_U32(ctx, 31, 0x79D678u);
    ctx->pc = 0x79D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D670u;
    // 0x79d674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79D670u, 0x79D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D678u;
label_79d678:
    // 0x79d678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d67c:
    // 0x79d67c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79d67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79d680: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79d680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79d684: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x79d684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79d688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79d68c: 0x3e00008  jr          $ra
    ctx->pc = 0x79D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D68Cu;
        // 0x79d690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D694u;
}
