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

// Function: sub_0072BE10
// Address: 0x72be10 - 0x72bf00
void sub_0072BE10_0x72be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072BE10_0x72be10");
#endif

    switch (ctx->pc) {
        case 0x72bed8u: goto label_72bed8;
        default: break;
    }

    ctx->pc = 0x72be10u;

    // 0x72be10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x72be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x72be14: 0x8f82ccec  lw          $v0, -0x3314($gp)
    ctx->pc = 0x72be14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954220)));
    // 0x72be18: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x72be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x72be1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72be1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72be20: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72BE20u;
    {
        const bool branch_taken_0x72be20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x72BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BE20u;
        // 0x72be24: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72be20) {
            ctx->pc = 0x72BE30u;
            goto label_72be30;
        }
    }
    ctx->pc = 0x72BE28u;
    // 0x72be28: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x72BE28u;
    {
        const bool branch_taken_0x72be28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BE28u;
        // 0x72be2c: 0x8f83ccf0  lw          $v1, -0x3310($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72be28) {
            ctx->pc = 0x72BEE8u;
            goto label_72bee8;
        }
    }
    ctx->pc = 0x72BE30u;
label_72be30:
    // 0x72be30: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x72be30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x72be34: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x72be34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x72be38: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x72be38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x72be3c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x72be3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x72be40: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x72be40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72be44: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x72be44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x72be48: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x72be48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x72be4c: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x72be4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x72be50: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x72be50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x72be54: 0x3c02544d  lui         $v0, 0x544D
    ctx->pc = 0x72be54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
    // 0x72be58: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x72be58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x72be5c: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x72be5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x72be60: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x72be60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x72be64: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x72be64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x72be68: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x72be68u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x72be6c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x72be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x72be70: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x72be70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x72be74: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x72be74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x72be78: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x72be78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x72be7c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x72be7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x72be80: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x72be80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x72be84: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x72be84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72be88: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x72be88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x72be8c: 0x3408828e  ori         $t0, $zero, 0x828E
    ctx->pc = 0x72be8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x72be90: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x72be90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x72be94: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x72be94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x72be98: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x72be98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x72be9c: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x72be9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x72bea0: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x72bea0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x72bea4: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x72bea4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x72bea8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x72bea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x72beac: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x72beacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72beb0: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x72beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x72beb4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x72beb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72beb8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x72beb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x72bebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72bebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bec0: 0xffa80048  sd          $t0, 0x48($sp)
    ctx->pc = 0x72bec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 8));
    // 0x72bec4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x72bec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bec8: 0xace90010  sw          $t1, 0x10($a3)
    ctx->pc = 0x72bec8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 9));
    // 0x72becc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x72beccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x72bed0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x72BED0u;
    SET_GPR_U32(ctx, 31, 0x72BED8u);
    ctx->pc = 0x72BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BED0u;
    // 0x72bed4: 0xafb00058  sw          $s0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x72BED0u, 0x72BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BED8u;
label_72bed8:
    // 0x72bed8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72BED8u;
    {
        const bool branch_taken_0x72bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BED8u;
        // 0x72bedc: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bed8) {
            ctx->pc = 0x72BEE8u;
            goto label_72bee8;
        }
    }
    ctx->pc = 0x72BEE0u;
    // 0x72bee0: 0xaf90ccec  sw          $s0, -0x3314($gp)
    ctx->pc = 0x72bee0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954220), GPR_U32(ctx, 16));
    // 0x72bee4: 0xaf83ccf0  sw          $v1, -0x3310($gp)
    ctx->pc = 0x72bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954224), GPR_U32(ctx, 3));
label_72bee8:
    // 0x72bee8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x72bee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x72beec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x72beecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bef0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x72bef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x72bef4: 0x3e00008  jr          $ra
    ctx->pc = 0x72BEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BEF4u;
        // 0x72bef8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BEFCu;
    // 0x72befc: 0x0  nop
    ctx->pc = 0x72befcu;
    // NOP
}
