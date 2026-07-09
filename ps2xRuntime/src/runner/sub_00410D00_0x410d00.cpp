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

// Function: sub_00410D00
// Address: 0x410d00 - 0x410dc0
void sub_00410D00_0x410d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410D00_0x410d00");
#endif

    switch (ctx->pc) {
        case 0x410d40u: goto label_410d40;
        case 0x410d50u: goto label_410d50;
        case 0x410d5cu: goto label_410d5c;
        case 0x410d74u: goto label_410d74;
        case 0x410d8cu: goto label_410d8c;
        default: break;
    }

    ctx->pc = 0x410d00u;

    // 0x410d00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x410d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x410d04: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x410d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x410d08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x410d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x410d0c: 0x24427028  addiu       $v0, $v0, 0x7028
    ctx->pc = 0x410d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28712));
    // 0x410d10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x410d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x410d14: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x410d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x410d18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x410d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x410d1c: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x410d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x410d20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x410d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x410d24: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x410d24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x410d28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x410d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x410d2c: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x410d2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x410d30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x410d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x410d34: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x410d34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x410d38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x410d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x410d3c: 0x8e06fffc  lw          $a2, -0x4($s0)
    ctx->pc = 0x410d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x887028u));
label_410d40:
    // 0x410d40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410d44: 0x26854740  addiu       $a1, $s4, 0x4740
    ctx->pc = 0x410d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 18240));
    // 0x410d48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410D48u;
    SET_GPR_U32(ctx, 31, 0x410D50u);
    ctx->pc = 0x410D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410D48u;
    // 0x410d4c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410D48u, 0x410D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410D50u;
label_410d50:
    // 0x410d50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x410d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x410d54: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x410D54u;
    SET_GPR_U32(ctx, 31, 0x410D5Cu);
    ctx->pc = 0x410D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410D54u;
    // 0x410d58: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x410D54u, 0x410D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410D5Cu;
label_410d5c:
    // 0x410d5c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x410d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x410d60: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x410D60u;
    {
        const bool branch_taken_0x410d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x410D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410D60u;
        // 0x410d64: 0x3c044146  lui         $a0, 0x4146 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16710 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410d60) {
            ctx->pc = 0x410D7Cu;
            goto label_410d7c;
        }
    }
    ctx->pc = 0x410D68u;
    // 0x410d68: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x410d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410d6c: 0xc18de00  jal         func_637800
    ctx->pc = 0x410D6Cu;
    SET_GPR_U32(ctx, 31, 0x410D74u);
    ctx->pc = 0x410D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410D6Cu;
    // 0x410d70: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x410D6Cu, 0x410D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410D74u;
label_410d74:
    // 0x410d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x410D74u;
    {
        const bool branch_taken_0x410d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410D74u;
        // 0x410d78: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410d74) {
            ctx->pc = 0x410D90u;
            goto label_410d90;
        }
    }
    ctx->pc = 0x410D7Cu;
label_410d7c:
    // 0x410d7c: 0x54530004  bnel        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x410D7Cu;
    {
        const bool branch_taken_0x410d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x410d7c) {
            ctx->pc = 0x410D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x410D7Cu;
            // 0x410d80: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x410D90u;
            goto label_410d90;
        }
    }
    ctx->pc = 0x410D84u;
    // 0x410d84: 0xc198e28  jal         func_6638A0
    ctx->pc = 0x410D84u;
    SET_GPR_U32(ctx, 31, 0x410D8Cu);
    ctx->pc = 0x410D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410D84u;
    // 0x410d88: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638A0u, 0x410D84u, 0x410D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410D8Cu;
label_410d8c:
    // 0x410d8c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x410d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_410d90:
    // 0x410d90: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x410d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x410d94: 0x623ffea  bgezl       $s1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x410D94u;
    {
        const bool branch_taken_0x410d94 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x410d94) {
            ctx->pc = 0x410D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x410D94u;
            // 0x410d98: 0x8e06fffc  lw          $a2, -0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x410D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_410d40;
        }
    }
    ctx->pc = 0x410D9Cu;
    // 0x410d9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x410d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x410da0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x410da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x410da4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x410da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x410da8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x410da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x410dac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x410dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410db0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x410db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410db4: 0x3e00008  jr          $ra
    ctx->pc = 0x410DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410DB4u;
        // 0x410db8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410DBCu;
    // 0x410dbc: 0x0  nop
    ctx->pc = 0x410dbcu;
    // NOP
}
