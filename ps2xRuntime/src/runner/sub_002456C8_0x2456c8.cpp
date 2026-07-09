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

// Function: sub_002456C8
// Address: 0x2456c8 - 0x245770
void sub_002456C8_0x2456c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002456C8_0x2456c8");
#endif

    switch (ctx->pc) {
        case 0x2456e8u: goto label_2456e8;
        case 0x245720u: goto label_245720;
        case 0x24572cu: goto label_24572c;
        case 0x245750u: goto label_245750;
        default: break;
    }

    ctx->pc = 0x2456c8u;

    // 0x2456c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2456c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2456cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2456ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2456d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2456d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2456d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2456d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2456d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2456dc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x2456dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2456e0: 0xc078492  jal         func_1E1248
    ctx->pc = 0x2456E0u;
    SET_GPR_U32(ctx, 31, 0x2456E8u);
    ctx->pc = 0x2456E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456E0u;
    // 0x2456e4: 0xa3b00003  sb          $s0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x2456E0u, 0x2456E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456E8u;
label_2456e8:
    // 0x2456e8: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x2456e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x2456ec: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2456ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2456f0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2456F0u;
    {
        const bool branch_taken_0x2456f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2456F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456F0u;
        // 0x2456f4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2456f0) {
            ctx->pc = 0x245738u;
            goto label_245738;
        }
    }
    ctx->pc = 0x2456F8u;
    // 0x2456f8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2456f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2456fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2456fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x245700: 0x10e2000d  beq         $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245700u;
    {
        const bool branch_taken_0x245700 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x245704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245700u;
        // 0x245704: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245700) {
            ctx->pc = 0x245738u;
            goto label_245738;
        }
    }
    ctx->pc = 0x245708u;
    // 0x245708: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x245708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24570c: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x24570cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x245710: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x245710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x245714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245718u;
    SET_GPR_U32(ctx, 31, 0x245720u);
    ctx->pc = 0x24571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245718u;
    // 0x24571c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245718u, 0x245720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245720u;
label_245720:
    // 0x245720: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x245720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x245724: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x245724u;
    SET_GPR_U32(ctx, 31, 0x24572Cu);
    ctx->pc = 0x245728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245724u;
    // 0x245728: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x245724u, 0x24572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24572Cu;
label_24572c:
    // 0x24572c: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x24572cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x245730: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x245730u;
    {
        const bool branch_taken_0x245730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x245734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245730u;
        // 0x245734: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245730) {
            ctx->pc = 0x245740u;
            goto label_245740;
        }
    }
    ctx->pc = 0x245738u;
label_245738:
    // 0x245738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x245738u;
    {
        const bool branch_taken_0x245738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245738u;
        // 0x24573c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245738) {
            ctx->pc = 0x24575Cu;
            goto label_24575c;
        }
    }
    ctx->pc = 0x245740u;
label_245740:
    // 0x245740: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x245740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x245744: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x245744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x245748: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x245748u;
    SET_GPR_U32(ctx, 31, 0x245750u);
    ctx->pc = 0x24574Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245748u;
    // 0x24574c: 0x37a60003  ori         $a2, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x245748u, 0x245750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245750u;
label_245750:
    // 0x245750: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x245750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x245754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x245754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245758: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x245758u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
label_24575c:
    // 0x24575c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24575cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x245760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245764: 0x3e00008  jr          $ra
    ctx->pc = 0x245764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245764u;
        // 0x245768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24576Cu;
    // 0x24576c: 0x0  nop
    ctx->pc = 0x24576cu;
    // NOP
}
