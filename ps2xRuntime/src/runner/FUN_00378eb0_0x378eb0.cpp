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

// Function: FUN_00378eb0
// Address: 0x378eb0 - 0x378f5c
void FUN_00378eb0_0x378eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378eb0_0x378eb0");
#endif

    switch (ctx->pc) {
        case 0x378eb0u: goto label_378eb0;
        case 0x378eb4u: goto label_378eb4;
        case 0x378eb8u: goto label_378eb8;
        case 0x378ebcu: goto label_378ebc;
        case 0x378ec0u: goto label_378ec0;
        case 0x378ec4u: goto label_378ec4;
        case 0x378ec8u: goto label_378ec8;
        case 0x378eccu: goto label_378ecc;
        case 0x378ed0u: goto label_378ed0;
        case 0x378ed4u: goto label_378ed4;
        case 0x378ed8u: goto label_378ed8;
        case 0x378edcu: goto label_378edc;
        case 0x378ee0u: goto label_378ee0;
        case 0x378ee4u: goto label_378ee4;
        case 0x378ee8u: goto label_378ee8;
        case 0x378eecu: goto label_378eec;
        case 0x378ef0u: goto label_378ef0;
        case 0x378ef4u: goto label_378ef4;
        case 0x378ef8u: goto label_378ef8;
        case 0x378efcu: goto label_378efc;
        case 0x378f00u: goto label_378f00;
        case 0x378f04u: goto label_378f04;
        case 0x378f08u: goto label_378f08;
        case 0x378f0cu: goto label_378f0c;
        case 0x378f10u: goto label_378f10;
        case 0x378f14u: goto label_378f14;
        case 0x378f18u: goto label_378f18;
        case 0x378f1cu: goto label_378f1c;
        case 0x378f20u: goto label_378f20;
        case 0x378f24u: goto label_378f24;
        case 0x378f28u: goto label_378f28;
        case 0x378f2cu: goto label_378f2c;
        case 0x378f30u: goto label_378f30;
        case 0x378f34u: goto label_378f34;
        case 0x378f38u: goto label_378f38;
        case 0x378f3cu: goto label_378f3c;
        case 0x378f40u: goto label_378f40;
        case 0x378f44u: goto label_378f44;
        case 0x378f48u: goto label_378f48;
        case 0x378f4cu: goto label_378f4c;
        case 0x378f50u: goto label_378f50;
        case 0x378f54u: goto label_378f54;
        case 0x378f58u: goto label_378f58;
        default: break;
    }

    ctx->pc = 0x378eb0u;

label_378eb0:
    // 0x378eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x378eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_378eb4:
    // 0x378eb4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x378eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378eb8:
    // 0x378eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x378eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_378ebc:
    // 0x378ebc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378ec0:
    // 0x378ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x378ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_378ec4:
    // 0x378ec4: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
label_378ec8:
    if (ctx->pc == 0x378EC8u) {
        ctx->pc = 0x378EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EC4u;
        // 0x378ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378ECCu;
        goto label_378ecc;
    }
    ctx->pc = 0x378EC4u;
    {
        const bool branch_taken_0x378ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x378EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EC4u;
        // 0x378ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378ec4) {
            ctx->pc = 0x378F1Cu;
            goto label_378f1c;
        }
    }
    ctx->pc = 0x378ECCu;
label_378ecc:
    // 0x378ecc: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x378eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378ed0:
    // 0x378ed0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x378ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378ed4:
    // 0x378ed4: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x378ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_378ed8:
    // 0x378ed8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x378ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_378edc:
    // 0x378edc: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x378edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_378ee0:
    // 0x378ee0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378ee4:
    // 0x378ee4: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x378ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_378ee8:
    // 0x378ee8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x378ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_378eec:
    // 0x378eec: 0x8c710028  lw          $s1, 0x28($v1)
    ctx->pc = 0x378eecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_378ef0:
    // 0x378ef0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x378ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_378ef4:
    // 0x378ef4: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x378ef4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_378ef8:
    // 0x378ef8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x378ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_378efc:
    // 0x378efc: 0x40f809  jalr        $v0
label_378f00:
    if (ctx->pc == 0x378F00u) {
        ctx->pc = 0x378F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EFCu;
        // 0x378f00: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F04u;
        goto label_378f04;
    }
    ctx->pc = 0x378EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378F04u);
        ctx->pc = 0x378F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EFCu;
        // 0x378f00: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378EFCu, 0x378F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F04u;
label_378f04:
    // 0x378f04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x378f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_378f08:
    // 0x378f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x378f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378f0c:
    // 0x378f0c: 0x60f809  jalr        $v1
label_378f10:
    if (ctx->pc == 0x378F10u) {
        ctx->pc = 0x378F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F0Cu;
        // 0x378f10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F14u;
        goto label_378f14;
    }
    ctx->pc = 0x378F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x378F14u);
        ctx->pc = 0x378F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F0Cu;
        // 0x378f10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F0Cu, 0x378F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F14u;
label_378f14:
    // 0x378f14: 0x1000000d  b           . + 4 + (0xD << 2)
label_378f18:
    if (ctx->pc == 0x378F18u) {
        ctx->pc = 0x378F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F14u;
        // 0x378f18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F1Cu;
        goto label_378f1c;
    }
    ctx->pc = 0x378F14u;
    {
        const bool branch_taken_0x378f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F14u;
        // 0x378f18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378f14) {
            ctx->pc = 0x378F4Cu;
            goto label_378f4c;
        }
    }
    ctx->pc = 0x378F1Cu;
label_378f1c:
    // 0x378f1c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378f20:
    // 0x378f20: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x378f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_378f24:
    // 0x378f24: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x378f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_378f28:
    // 0x378f28: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x378f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_378f2c:
    // 0x378f2c: 0x40f809  jalr        $v0
label_378f30:
    if (ctx->pc == 0x378F30u) {
        ctx->pc = 0x378F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F2Cu;
        // 0x378f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F34u;
        goto label_378f34;
    }
    ctx->pc = 0x378F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378F34u);
        ctx->pc = 0x378F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F2Cu;
        // 0x378f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F2Cu, 0x378F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F34u;
label_378f34:
    // 0x378f34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378f38:
    // 0x378f38: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x378f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_378f3c:
    // 0x378f3c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x378f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_378f40:
    // 0x378f40: 0xa0f809  jalr        $a1
label_378f44:
    if (ctx->pc == 0x378F44u) {
        ctx->pc = 0x378F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F40u;
        // 0x378f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F48u;
        goto label_378f48;
    }
    ctx->pc = 0x378F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378F48u);
        ctx->pc = 0x378F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F40u;
        // 0x378f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F40u, 0x378F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F48u;
label_378f48:
    // 0x378f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378f4c:
    // 0x378f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378f50:
    // 0x378f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378f54:
    // 0x378f54: 0x3e00008  jr          $ra
label_378f58:
    if (ctx->pc == 0x378F58u) {
        ctx->pc = 0x378F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F54u;
        // 0x378f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F5Cu;
        goto label_fallthrough_0x378f54;
    }
    ctx->pc = 0x378F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F54u;
        // 0x378f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378f54:
    ctx->pc = 0x378F5Cu;
}
