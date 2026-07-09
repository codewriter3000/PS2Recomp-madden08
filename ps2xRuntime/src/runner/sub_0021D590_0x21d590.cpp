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

// Function: sub_0021D590
// Address: 0x21d590 - 0x21d658
void sub_0021D590_0x21d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D590_0x21d590");
#endif

    switch (ctx->pc) {
        case 0x21d5e0u: goto label_21d5e0;
        case 0x21d5fcu: goto label_21d5fc;
        case 0x21d60cu: goto label_21d60c;
        case 0x21d620u: goto label_21d620;
        case 0x21d634u: goto label_21d634;
        default: break;
    }

    ctx->pc = 0x21d590u;

    // 0x21d590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21d590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21d594: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21d598: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21d59c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x21d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21d5a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21d5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21d5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21d5ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21d5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21d5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21d5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21d5b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21d5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21d5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21d5c4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x21d5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x21d5c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21d5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21d5d0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21d5d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21d5d4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x21d5d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21d5d8: 0xc087700  jal         func_21DC00
    ctx->pc = 0x21D5D8u;
    SET_GPR_U32(ctx, 31, 0x21D5E0u);
    ctx->pc = 0x21D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5D8u;
    // 0x21d5dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x21D5D8u, 0x21D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5E0u;
label_21d5e0:
    // 0x21d5e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21d5e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5e4: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x21D5E4u;
    {
        const bool branch_taken_0x21d5e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D5E4u;
        // 0x21d5e8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d5e4) {
            ctx->pc = 0x21D638u;
            goto label_21d638;
        }
    }
    ctx->pc = 0x21D5ECu;
    // 0x21d5ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21d5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21d5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d5f4: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x21D5F4u;
    SET_GPR_U32(ctx, 31, 0x21D5FCu);
    ctx->pc = 0x21D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5F4u;
    // 0x21d5f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x21D5F4u, 0x21D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5FCu;
label_21d5fc:
    // 0x21d5fc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x21d5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21d600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d604: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x21D604u;
    SET_GPR_U32(ctx, 31, 0x21D60Cu);
    ctx->pc = 0x21D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D604u;
    // 0x21d608: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x21D604u, 0x21D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D60Cu;
label_21d60c:
    // 0x21d60c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21d60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d610: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21d610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21d614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d618: 0xc087610  jal         func_21D840
    ctx->pc = 0x21D618u;
    SET_GPR_U32(ctx, 31, 0x21D620u);
    ctx->pc = 0x21D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D618u;
    // 0x21d61c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21D618u, 0x21D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D620u;
label_21d620:
    // 0x21d620: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x21d620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21d624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d628: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21d628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d62c: 0xc087610  jal         func_21D840
    ctx->pc = 0x21D62Cu;
    SET_GPR_U32(ctx, 31, 0x21D634u);
    ctx->pc = 0x21D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D62Cu;
    // 0x21d630: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21D62Cu, 0x21D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D634u;
label_21d634:
    // 0x21d634: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x21d634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_21d638:
    // 0x21d638: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21d638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21d63c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21d63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21d640: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21d640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d644: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21d644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d64c: 0x3e00008  jr          $ra
    ctx->pc = 0x21D64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D64Cu;
        // 0x21d650: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D654u;
    // 0x21d654: 0x0  nop
    ctx->pc = 0x21d654u;
    // NOP
}
