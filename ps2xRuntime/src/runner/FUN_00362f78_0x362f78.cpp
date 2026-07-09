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

// Function: FUN_00362f78
// Address: 0x362f78 - 0x363030
void FUN_00362f78_0x362f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362f78_0x362f78");
#endif

    switch (ctx->pc) {
        case 0x362f78u: goto label_362f78;
        case 0x362f7cu: goto label_362f7c;
        case 0x362f80u: goto label_362f80;
        case 0x362f84u: goto label_362f84;
        case 0x362f88u: goto label_362f88;
        case 0x362f8cu: goto label_362f8c;
        case 0x362f90u: goto label_362f90;
        case 0x362f94u: goto label_362f94;
        case 0x362f98u: goto label_362f98;
        case 0x362f9cu: goto label_362f9c;
        case 0x362fa0u: goto label_362fa0;
        case 0x362fa4u: goto label_362fa4;
        case 0x362fa8u: goto label_362fa8;
        case 0x362facu: goto label_362fac;
        case 0x362fb0u: goto label_362fb0;
        case 0x362fb4u: goto label_362fb4;
        case 0x362fb8u: goto label_362fb8;
        case 0x362fbcu: goto label_362fbc;
        case 0x362fc0u: goto label_362fc0;
        case 0x362fc4u: goto label_362fc4;
        case 0x362fc8u: goto label_362fc8;
        case 0x362fccu: goto label_362fcc;
        case 0x362fd0u: goto label_362fd0;
        case 0x362fd4u: goto label_362fd4;
        case 0x362fd8u: goto label_362fd8;
        case 0x362fdcu: goto label_362fdc;
        case 0x362fe0u: goto label_362fe0;
        case 0x362fe4u: goto label_362fe4;
        case 0x362fe8u: goto label_362fe8;
        case 0x362fecu: goto label_362fec;
        case 0x362ff0u: goto label_362ff0;
        case 0x362ff4u: goto label_362ff4;
        case 0x362ff8u: goto label_362ff8;
        case 0x362ffcu: goto label_362ffc;
        case 0x363000u: goto label_363000;
        case 0x363004u: goto label_363004;
        case 0x363008u: goto label_363008;
        case 0x36300cu: goto label_36300c;
        case 0x363010u: goto label_363010;
        case 0x363014u: goto label_363014;
        case 0x363018u: goto label_363018;
        case 0x36301cu: goto label_36301c;
        case 0x363020u: goto label_363020;
        case 0x363024u: goto label_363024;
        case 0x363028u: goto label_363028;
        case 0x36302cu: goto label_36302c;
        default: break;
    }

    ctx->pc = 0x362f78u;

label_362f78:
    // 0x362f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362f7c:
    // 0x362f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362f80:
    // 0x362f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362f84:
    // 0x362f84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362f88:
    // 0x362f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362f8c:
    // 0x362f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362f90:
    // 0x362f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362f94:
    // 0x362f94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362f98:
    // 0x362f98: 0x2442a6a8  addiu       $v0, $v0, -0x5958
    ctx->pc = 0x362f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944424));
label_362f9c:
    // 0x362f9c: 0x2463a680  addiu       $v1, $v1, -0x5980
    ctx->pc = 0x362f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944384));
label_362fa0:
    // 0x362fa0: 0x2484a6c8  addiu       $a0, $a0, -0x5938
    ctx->pc = 0x362fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944456));
label_362fa4:
    // 0x362fa4: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x362fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_362fa8:
    // 0x362fa8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362fac:
    // 0x362fac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x362facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_362fb0:
    // 0x362fb0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x362fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_362fb4:
    // 0x362fb4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_362fb8:
    if (ctx->pc == 0x362FB8u) {
        ctx->pc = 0x362FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FB4u;
        // 0x362fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FBCu;
        goto label_362fbc;
    }
    ctx->pc = 0x362FB4u;
    {
        const bool branch_taken_0x362fb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x362FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FB4u;
        // 0x362fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362fb4) {
            ctx->pc = 0x362FD0u;
            goto label_362fd0;
        }
    }
    ctx->pc = 0x362FBCu;
label_362fbc:
    // 0x362fbc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x362fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362fc0:
    // 0x362fc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362fc4:
    // 0x362fc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362fc8:
    // 0x362fc8: 0x60f809  jalr        $v1
label_362fcc:
    if (ctx->pc == 0x362FCCu) {
        ctx->pc = 0x362FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FC8u;
        // 0x362fcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FD0u;
        goto label_362fd0;
    }
    ctx->pc = 0x362FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362FD0u);
        ctx->pc = 0x362FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FC8u;
        // 0x362fcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362FC8u, 0x362FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362FD0u;
label_362fd0:
    // 0x362fd0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x362fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_362fd4:
    // 0x362fd4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_362fd8:
    if (ctx->pc == 0x362FD8u) {
        ctx->pc = 0x362FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FD4u;
        // 0x362fd8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FDCu;
        goto label_362fdc;
    }
    ctx->pc = 0x362FD4u;
    {
        const bool branch_taken_0x362fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x362FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FD4u;
        // 0x362fd8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362fd4) {
            ctx->pc = 0x362FE8u;
            goto label_362fe8;
        }
    }
    ctx->pc = 0x362FDCu;
label_362fdc:
    // 0x362fdc: 0xc115d3c  jal         func_4574F0
label_362fe0:
    if (ctx->pc == 0x362FE0u) {
        ctx->pc = 0x362FE4u;
        goto label_362fe4;
    }
    ctx->pc = 0x362FDCu;
    SET_GPR_U32(ctx, 31, 0x362FE4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x362FDCu, 0x362FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362FE4u;
label_362fe4:
    // 0x362fe4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362fe8:
    // 0x362fe8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362fec:
    // 0x362fec: 0x2442a740  addiu       $v0, $v0, -0x58C0
    ctx->pc = 0x362fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
label_362ff0:
    // 0x362ff0: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x362ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_362ff4:
    // 0x362ff4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x362ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_362ff8:
    // 0x362ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362ffc:
    // 0x362ffc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_363000:
    // 0x363000: 0xc115cda  jal         func_457368
label_363004:
    if (ctx->pc == 0x363004u) {
        ctx->pc = 0x363004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363000u;
        // 0x363004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363008u;
        goto label_363008;
    }
    ctx->pc = 0x363000u;
    SET_GPR_U32(ctx, 31, 0x363008u);
    ctx->pc = 0x363004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363000u;
    // 0x363004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x363000u, 0x363008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363008u;
label_363008:
    // 0x363008: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x363008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36300c:
    // 0x36300c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_363010:
    if (ctx->pc == 0x363010u) {
        ctx->pc = 0x363010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36300Cu;
        // 0x363010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363014u;
        goto label_363014;
    }
    ctx->pc = 0x36300Cu;
    {
        const bool branch_taken_0x36300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36300c) {
            ctx->pc = 0x363010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36300Cu;
            // 0x363010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363020u;
            goto label_363020;
        }
    }
    ctx->pc = 0x363014u;
label_363014:
    // 0x363014: 0xc115cfa  jal         func_4573E8
label_363018:
    if (ctx->pc == 0x363018u) {
        ctx->pc = 0x363018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363014u;
        // 0x363018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36301Cu;
        goto label_36301c;
    }
    ctx->pc = 0x363014u;
    SET_GPR_U32(ctx, 31, 0x36301Cu);
    ctx->pc = 0x363018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363014u;
    // 0x363018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x363014u, 0x36301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36301Cu;
label_36301c:
    // 0x36301c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36301cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363020:
    // 0x363020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363024:
    // 0x363024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363028:
    // 0x363028: 0x3e00008  jr          $ra
label_36302c:
    if (ctx->pc == 0x36302Cu) {
        ctx->pc = 0x36302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363028u;
        // 0x36302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363030u;
        goto label_fallthrough_0x363028;
    }
    ctx->pc = 0x363028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363028u;
        // 0x36302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x363028:
    ctx->pc = 0x363030u;
}
