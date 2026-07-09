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

// Function: FUN_002256c0
// Address: 0x2256c0 - 0x225730
void FUN_002256c0_0x2256c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002256c0_0x2256c0");
#endif

    switch (ctx->pc) {
        case 0x2256ecu: goto label_2256ec;
        case 0x22571cu: goto label_22571c;
        default: break;
    }

    ctx->pc = 0x2256c0u;

    // 0x2256c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2256c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2256c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2256c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2256c8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2256c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2256cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2256ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2256d0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2256d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2256d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2256d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2256d8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2256d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2256dc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2256dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2256e0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2256e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256e4: 0xc089296  jal         func_224A58
    ctx->pc = 0x2256E4u;
    SET_GPR_U32(ctx, 31, 0x2256ECu);
    ctx->pc = 0x2256E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2256E4u;
    // 0x2256e8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224A58u, 0x2256E4u, 0x2256ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2256ECu;
label_2256ec:
    // 0x2256ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2256ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256f0: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2256F0u;
    {
        const bool branch_taken_0x2256f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2256F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256F0u;
        // 0x2256f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256f0) {
            ctx->pc = 0x225724u;
            goto label_225724;
        }
    }
    ctx->pc = 0x2256F8u;
    // 0x2256f8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2256f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2256fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2256FCu;
    {
        const bool branch_taken_0x2256fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256FCu;
        // 0x225700: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256fc) {
            ctx->pc = 0x225724u;
            goto label_225724;
        }
    }
    ctx->pc = 0x225704u;
    // 0x225704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x225704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225708: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x225708u;
    {
        const bool branch_taken_0x225708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225708u;
        // 0x22570c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225708) {
            ctx->pc = 0x225728u;
            goto label_225728;
        }
    }
    ctx->pc = 0x225710u;
    // 0x225710: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x225710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x225714: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x225714u;
    SET_GPR_U32(ctx, 31, 0x22571Cu);
    ctx->pc = 0x225718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225714u;
    // 0x225718: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x225714u, 0x22571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22571Cu;
label_22571c:
    // 0x22571c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_225724:
    // 0x225724: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x225724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_225728:
    // 0x225728: 0x3e00008  jr          $ra
    ctx->pc = 0x225728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225728u;
        // 0x22572c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225730u;
}
