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

// Function: FUN_0083dde8
// Address: 0x83dde8 - 0x83dec0
void FUN_0083dde8_0x83dde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083dde8_0x83dde8");
#endif

    switch (ctx->pc) {
        case 0x83de20u: goto label_83de20;
        case 0x83de38u: goto label_83de38;
        case 0x83de94u: goto label_83de94;
        default: break;
    }

    ctx->pc = 0x83dde8u;

    // 0x83dde8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83dde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83ddec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83ddecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83ddf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83ddf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83ddf4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83ddf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83ddfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83ddfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83de00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83de04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83de04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83de08: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x83de08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83de0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83de10: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x83DE10u;
    {
        const bool branch_taken_0x83de10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DE10u;
        // 0x83de14: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83de10) {
            ctx->pc = 0x83DE78u;
            goto label_83de78;
        }
    }
    ctx->pc = 0x83DE18u;
    // 0x83de18: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83de18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83de1c: 0x0  nop
    ctx->pc = 0x83de1cu;
    // NOP
label_83de20:
    // 0x83de20: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x83DE20u;
    {
        const bool branch_taken_0x83de20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de20) {
            ctx->pc = 0x83DE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE20u;
            // 0x83de24: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE44u;
            goto label_83de44;
        }
    }
    ctx->pc = 0x83DE28u;
    // 0x83de28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83de28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de2c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83de2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83de30: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DE30u;
    SET_GPR_U32(ctx, 31, 0x83DE38u);
    ctx->pc = 0x83DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DE30u;
    // 0x83de34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DE30u, 0x83DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DE38u;
label_83de38:
    // 0x83de38: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x83de38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83de3c: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x83de3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x83de40: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x83de40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_83de44:
    // 0x83de44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83de44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x83de48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x83de4c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x83DE4Cu;
    {
        const bool branch_taken_0x83de4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83de4c) {
            ctx->pc = 0x83DE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE4Cu;
            // 0x83de50: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE58u;
            goto label_83de58;
        }
    }
    ctx->pc = 0x83DE54u;
    // 0x83de54: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x83de54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83de58:
    // 0x83de58: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83de58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83de5c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x83de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x83de60: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x83de60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x83de64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83de68: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x83de68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x83de6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83de6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83de70: 0x5460ffeb  bnel        $v1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x83DE70u;
    {
        const bool branch_taken_0x83de70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de70) {
            ctx->pc = 0x83DE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE70u;
            // 0x83de74: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83de20;
        }
    }
    ctx->pc = 0x83DE78u;
label_83de78:
    // 0x83de78: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83de78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83de7c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x83DE7Cu;
    {
        const bool branch_taken_0x83de7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de7c) {
            ctx->pc = 0x83DE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE7Cu;
            // 0x83de80: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83de20;
        }
    }
    ctx->pc = 0x83DE84u;
    // 0x83de84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83de88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de8c: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DE8Cu;
    SET_GPR_U32(ctx, 31, 0x83DE94u);
    ctx->pc = 0x83DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DE8Cu;
    // 0x83de90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DE8Cu, 0x83DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DE94u;
label_83de94:
    // 0x83de94: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x83de94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83de98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83de98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83de9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83dea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83dea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dea4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x83dea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x83dea8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83dea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83deac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x83deacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x83deb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83deb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83deb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83deb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83deb8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DEB8u;
        // 0x83debc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DEC0u;
}
