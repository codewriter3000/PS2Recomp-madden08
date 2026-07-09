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

// Function: sub_00369EC0
// Address: 0x369ec0 - 0x369f60
void sub_00369EC0_0x369ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369EC0_0x369ec0");
#endif

    switch (ctx->pc) {
        case 0x369ec0u: goto label_369ec0;
        case 0x369ec4u: goto label_369ec4;
        case 0x369ec8u: goto label_369ec8;
        case 0x369eccu: goto label_369ecc;
        case 0x369ed0u: goto label_369ed0;
        case 0x369ed4u: goto label_369ed4;
        case 0x369ed8u: goto label_369ed8;
        case 0x369edcu: goto label_369edc;
        case 0x369ee0u: goto label_369ee0;
        case 0x369ee4u: goto label_369ee4;
        case 0x369ee8u: goto label_369ee8;
        case 0x369eecu: goto label_369eec;
        case 0x369ef0u: goto label_369ef0;
        case 0x369ef4u: goto label_369ef4;
        case 0x369ef8u: goto label_369ef8;
        case 0x369efcu: goto label_369efc;
        case 0x369f00u: goto label_369f00;
        case 0x369f04u: goto label_369f04;
        case 0x369f08u: goto label_369f08;
        case 0x369f0cu: goto label_369f0c;
        case 0x369f10u: goto label_369f10;
        case 0x369f14u: goto label_369f14;
        case 0x369f18u: goto label_369f18;
        case 0x369f1cu: goto label_369f1c;
        case 0x369f20u: goto label_369f20;
        case 0x369f24u: goto label_369f24;
        case 0x369f28u: goto label_369f28;
        case 0x369f2cu: goto label_369f2c;
        case 0x369f30u: goto label_369f30;
        case 0x369f34u: goto label_369f34;
        case 0x369f38u: goto label_369f38;
        case 0x369f3cu: goto label_369f3c;
        case 0x369f40u: goto label_369f40;
        case 0x369f44u: goto label_369f44;
        case 0x369f48u: goto label_369f48;
        case 0x369f4cu: goto label_369f4c;
        case 0x369f50u: goto label_369f50;
        case 0x369f54u: goto label_369f54;
        case 0x369f58u: goto label_369f58;
        case 0x369f5cu: goto label_369f5c;
        default: break;
    }

    ctx->pc = 0x369ec0u;

label_369ec0:
    // 0x369ec0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x369ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_369ec4:
    // 0x369ec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x369ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369ec8:
    // 0x369ec8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x369ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_369ecc:
    // 0x369ecc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x369eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_369ed0:
    // 0x369ed0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369ed4:
    // 0x369ed4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x369ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_369ed8:
    // 0x369ed8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x369ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_369edc:
    // 0x369edc: 0xc1eb53a  jal         func_7AD4E8
label_369ee0:
    if (ctx->pc == 0x369EE0u) {
        ctx->pc = 0x369EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369EDCu;
        // 0x369ee0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369EE4u;
        goto label_369ee4;
    }
    ctx->pc = 0x369EDCu;
    SET_GPR_U32(ctx, 31, 0x369EE4u);
    ctx->pc = 0x369EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369EDCu;
    // 0x369ee0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x369EDCu, 0x369EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369EE4u;
label_369ee4:
    // 0x369ee4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x369ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369ee8:
    // 0x369ee8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x369ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369eec:
    // 0x369eec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x369eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_369ef0:
    // 0x369ef0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x369ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_369ef4:
    // 0x369ef4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x369ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_369ef8:
    // 0x369ef8: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x369ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_369efc:
    // 0x369efc: 0x60f809  jalr        $v1
label_369f00:
    if (ctx->pc == 0x369F00u) {
        ctx->pc = 0x369F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369EFCu;
        // 0x369f00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F04u;
        goto label_369f04;
    }
    ctx->pc = 0x369EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x369F04u);
        ctx->pc = 0x369F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369EFCu;
        // 0x369f00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369EFCu, 0x369F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369F04u;
label_369f04:
    // 0x369f04: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x369f04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_369f08:
    // 0x369f08: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_369f0c:
    if (ctx->pc == 0x369F0Cu) {
        ctx->pc = 0x369F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F08u;
        // 0x369f0c: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F10u;
        goto label_369f10;
    }
    ctx->pc = 0x369F08u;
    {
        const bool branch_taken_0x369f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F08u;
        // 0x369f0c: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369f08) {
            ctx->pc = 0x369F44u;
            goto label_369f44;
        }
    }
    ctx->pc = 0x369F10u;
label_369f10:
    // 0x369f10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x369f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_369f14:
    // 0x369f14: 0xc116050  jal         func_458140
label_369f18:
    if (ctx->pc == 0x369F18u) {
        ctx->pc = 0x369F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F14u;
        // 0x369f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F1Cu;
        goto label_369f1c;
    }
    ctx->pc = 0x369F14u;
    SET_GPR_U32(ctx, 31, 0x369F1Cu);
    ctx->pc = 0x369F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369F14u;
    // 0x369f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x369F14u, 0x369F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369F1Cu;
label_369f1c:
    // 0x369f1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x369f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_369f20:
    // 0x369f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x369f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369f24:
    // 0x369f24: 0x24a50548  addiu       $a1, $a1, 0x548
    ctx->pc = 0x369f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1352));
label_369f28:
    // 0x369f28: 0xc1160f0  jal         func_4583C0
label_369f2c:
    if (ctx->pc == 0x369F2Cu) {
        ctx->pc = 0x369F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F28u;
        // 0x369f2c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F30u;
        goto label_369f30;
    }
    ctx->pc = 0x369F28u;
    SET_GPR_U32(ctx, 31, 0x369F30u);
    ctx->pc = 0x369F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369F28u;
    // 0x369f2c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x369F28u, 0x369F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369F30u;
label_369f30:
    // 0x369f30: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x369f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_369f34:
    // 0x369f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x369f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369f38:
    // 0x369f38: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x369f38u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_369f3c:
    // 0x369f3c: 0xc11608c  jal         func_458230
label_369f40:
    if (ctx->pc == 0x369F40u) {
        ctx->pc = 0x369F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F3Cu;
        // 0x369f40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F44u;
        goto label_369f44;
    }
    ctx->pc = 0x369F3Cu;
    SET_GPR_U32(ctx, 31, 0x369F44u);
    ctx->pc = 0x369F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369F3Cu;
    // 0x369f40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x369F3Cu, 0x369F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369F44u;
label_369f44:
    // 0x369f44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369f48:
    // 0x369f48: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x369f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_369f4c:
    // 0x369f4c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x369f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_369f50:
    // 0x369f50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x369f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_369f54:
    // 0x369f54: 0x3e00008  jr          $ra
label_369f58:
    if (ctx->pc == 0x369F58u) {
        ctx->pc = 0x369F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F54u;
        // 0x369f58: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F5Cu;
        goto label_369f5c;
    }
    ctx->pc = 0x369F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F54u;
        // 0x369f58: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369F5Cu;
label_369f5c:
    // 0x369f5c: 0x0  nop
    ctx->pc = 0x369f5cu;
    // NOP
}
