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

// Function: FUN_0032d5b0
// Address: 0x32d5b0 - 0x32d640
void FUN_0032d5b0_0x32d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d5b0_0x32d5b0");
#endif

    switch (ctx->pc) {
        case 0x32d5ccu: goto label_32d5cc;
        case 0x32d5e0u: goto label_32d5e0;
        case 0x32d600u: goto label_32d600;
        case 0x32d61cu: goto label_32d61c;
        case 0x32d628u: goto label_32d628;
        default: break;
    }

    ctx->pc = 0x32d5b0u;

    // 0x32d5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32d5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32d5b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32d5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32d5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d5bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d5c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32d5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d5c4: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x32D5C4u;
    SET_GPR_U32(ctx, 31, 0x32D5CCu);
    ctx->pc = 0x32D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5C4u;
    // 0x32d5c8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x32D5C4u, 0x32D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D5CCu;
label_32d5cc:
    // 0x32d5cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32d5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d5d0: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x32D5D0u;
    {
        const bool branch_taken_0x32d5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d5d0) {
            ctx->pc = 0x32D5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D5D0u;
            // 0x32d5d4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D60Cu;
            goto label_32d60c;
        }
    }
    ctx->pc = 0x32D5D8u;
    // 0x32d5d8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x32d5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x32d5dc: 0x0  nop
    ctx->pc = 0x32d5dcu;
    // NOP
label_32d5e0:
    // 0x32d5e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x32d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x32d5e4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x32d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x32d5e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d5ec: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x32d5ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32d5f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D5F0u;
    {
        const bool branch_taken_0x32d5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D5F0u;
        // 0x32d5f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d5f0) {
            ctx->pc = 0x32D600u;
            goto label_32d600;
        }
    }
    ctx->pc = 0x32D5F8u;
    // 0x32d5f8: 0xc0cb5ce  jal         func_32D738
    ctx->pc = 0x32D5F8u;
    SET_GPR_U32(ctx, 31, 0x32D600u);
    ctx->pc = 0x32D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D5F8u;
    // 0x32d5fc: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D738u, 0x32D5F8u, 0x32D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D600u;
label_32d600:
    // 0x32d600: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x32D600u;
    {
        const bool branch_taken_0x32d600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D600u;
        // 0x32d604: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d600) {
            ctx->pc = 0x32D5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d5e0;
        }
    }
    ctx->pc = 0x32D608u;
    // 0x32d608: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x32d608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_32d60c:
    // 0x32d60c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32D60Cu;
    {
        const bool branch_taken_0x32d60c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d60c) {
            ctx->pc = 0x32D610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D60Cu;
            // 0x32d610: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D620u;
            goto label_32d620;
        }
    }
    ctx->pc = 0x32D614u;
    // 0x32d614: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32D614u;
    SET_GPR_U32(ctx, 31, 0x32D61Cu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32D614u, 0x32D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D61Cu;
label_32d61c:
    // 0x32d61c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x32d61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_32d620:
    // 0x32d620: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32D620u;
    SET_GPR_U32(ctx, 31, 0x32D628u);
    ctx->pc = 0x32D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D620u;
    // 0x32d624: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32D620u, 0x32D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D628u;
label_32d628:
    // 0x32d628: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x32d628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x32d62c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32d62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d630: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d638: 0x3e00008  jr          $ra
    ctx->pc = 0x32D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D638u;
        // 0x32d63c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D640u;
}
