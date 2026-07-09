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

// Function: FUN_0035fb80
// Address: 0x35fb80 - 0x35fc18
void FUN_0035fb80_0x35fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035fb80_0x35fb80");
#endif

    switch (ctx->pc) {
        case 0x35fb80u: goto label_35fb80;
        case 0x35fb84u: goto label_35fb84;
        case 0x35fb88u: goto label_35fb88;
        case 0x35fb8cu: goto label_35fb8c;
        case 0x35fb90u: goto label_35fb90;
        case 0x35fb94u: goto label_35fb94;
        case 0x35fb98u: goto label_35fb98;
        case 0x35fb9cu: goto label_35fb9c;
        case 0x35fba0u: goto label_35fba0;
        case 0x35fba4u: goto label_35fba4;
        case 0x35fba8u: goto label_35fba8;
        case 0x35fbacu: goto label_35fbac;
        case 0x35fbb0u: goto label_35fbb0;
        case 0x35fbb4u: goto label_35fbb4;
        case 0x35fbb8u: goto label_35fbb8;
        case 0x35fbbcu: goto label_35fbbc;
        case 0x35fbc0u: goto label_35fbc0;
        case 0x35fbc4u: goto label_35fbc4;
        case 0x35fbc8u: goto label_35fbc8;
        case 0x35fbccu: goto label_35fbcc;
        case 0x35fbd0u: goto label_35fbd0;
        case 0x35fbd4u: goto label_35fbd4;
        case 0x35fbd8u: goto label_35fbd8;
        case 0x35fbdcu: goto label_35fbdc;
        case 0x35fbe0u: goto label_35fbe0;
        case 0x35fbe4u: goto label_35fbe4;
        case 0x35fbe8u: goto label_35fbe8;
        case 0x35fbecu: goto label_35fbec;
        case 0x35fbf0u: goto label_35fbf0;
        case 0x35fbf4u: goto label_35fbf4;
        case 0x35fbf8u: goto label_35fbf8;
        case 0x35fbfcu: goto label_35fbfc;
        case 0x35fc00u: goto label_35fc00;
        case 0x35fc04u: goto label_35fc04;
        case 0x35fc08u: goto label_35fc08;
        case 0x35fc0cu: goto label_35fc0c;
        case 0x35fc10u: goto label_35fc10;
        case 0x35fc14u: goto label_35fc14;
        default: break;
    }

    ctx->pc = 0x35fb80u;

label_35fb80:
    // 0x35fb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35fb84:
    // 0x35fb84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35fb88:
    // 0x35fb88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35fb8c:
    // 0x35fb8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35fb90:
    // 0x35fb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35fb94:
    // 0x35fb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35fb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fb98:
    // 0x35fb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fb9c:
    // 0x35fb9c: 0x2442a118  addiu       $v0, $v0, -0x5EE8
    ctx->pc = 0x35fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943000));
label_35fba0:
    // 0x35fba0: 0x2463a148  addiu       $v1, $v1, -0x5EB8
    ctx->pc = 0x35fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943048));
label_35fba4:
    // 0x35fba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35fba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fba8:
    // 0x35fba8: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x35fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_35fbac:
    // 0x35fbac: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x35fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_35fbb0:
    // 0x35fbb0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_35fbb4:
    if (ctx->pc == 0x35FBB4u) {
        ctx->pc = 0x35FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBB0u;
        // 0x35fbb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBB8u;
        goto label_35fbb8;
    }
    ctx->pc = 0x35FBB0u;
    {
        const bool branch_taken_0x35fbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBB0u;
        // 0x35fbb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fbb0) {
            ctx->pc = 0x35FBD8u;
            goto label_35fbd8;
        }
    }
    ctx->pc = 0x35FBB8u;
label_35fbb8:
    // 0x35fbb8: 0xc117170  jal         func_45C5C0
label_35fbbc:
    if (ctx->pc == 0x35FBBCu) {
        ctx->pc = 0x35FBC0u;
        goto label_35fbc0;
    }
    ctx->pc = 0x35FBB8u;
    SET_GPR_U32(ctx, 31, 0x35FBC0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35FBB8u, 0x35FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBC0u;
label_35fbc0:
    // 0x35fbc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35fbc4:
    // 0x35fbc4: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x35fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_35fbc8:
    // 0x35fbc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35fbc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35fbcc:
    // 0x35fbcc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35fbd0:
    // 0x35fbd0: 0xc0f809  jalr        $a2
label_35fbd4:
    if (ctx->pc == 0x35FBD4u) {
        ctx->pc = 0x35FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBD0u;
        // 0x35fbd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBD8u;
        goto label_35fbd8;
    }
    ctx->pc = 0x35FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35FBD8u);
        ctx->pc = 0x35FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBD0u;
        // 0x35fbd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FBD0u, 0x35FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FBD8u;
label_35fbd8:
    // 0x35fbd8: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x35fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_35fbdc:
    // 0x35fbdc: 0xc0dd3bc  jal         func_374EF0
label_35fbe0:
    if (ctx->pc == 0x35FBE0u) {
        ctx->pc = 0x35FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBDCu;
        // 0x35fbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBE4u;
        goto label_35fbe4;
    }
    ctx->pc = 0x35FBDCu;
    SET_GPR_U32(ctx, 31, 0x35FBE4u);
    ctx->pc = 0x35FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBDCu;
    // 0x35fbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374EF0u, 0x35FBDCu, 0x35FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBE4u;
label_35fbe4:
    // 0x35fbe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35fbe8:
    // 0x35fbe8: 0xc0dd81e  jal         func_376078
label_35fbec:
    if (ctx->pc == 0x35FBECu) {
        ctx->pc = 0x35FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBE8u;
        // 0x35fbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBF0u;
        goto label_35fbf0;
    }
    ctx->pc = 0x35FBE8u;
    SET_GPR_U32(ctx, 31, 0x35FBF0u);
    ctx->pc = 0x35FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBE8u;
    // 0x35fbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376078u, 0x35FBE8u, 0x35FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBF0u;
label_35fbf0:
    // 0x35fbf0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35fbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35fbf4:
    // 0x35fbf4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35fbf8:
    if (ctx->pc == 0x35FBF8u) {
        ctx->pc = 0x35FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBF4u;
        // 0x35fbf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBFCu;
        goto label_35fbfc;
    }
    ctx->pc = 0x35FBF4u;
    {
        const bool branch_taken_0x35fbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35fbf4) {
            ctx->pc = 0x35FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FBF4u;
            // 0x35fbf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FC08u;
            goto label_35fc08;
        }
    }
    ctx->pc = 0x35FBFCu;
label_35fbfc:
    // 0x35fbfc: 0xc115cfa  jal         func_4573E8
label_35fc00:
    if (ctx->pc == 0x35FC00u) {
        ctx->pc = 0x35FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBFCu;
        // 0x35fc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC04u;
        goto label_35fc04;
    }
    ctx->pc = 0x35FBFCu;
    SET_GPR_U32(ctx, 31, 0x35FC04u);
    ctx->pc = 0x35FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBFCu;
    // 0x35fc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35FBFCu, 0x35FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FC04u;
label_35fc04:
    // 0x35fc04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35fc04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fc08:
    // 0x35fc08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35fc08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35fc0c:
    // 0x35fc0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fc10:
    // 0x35fc10: 0x3e00008  jr          $ra
label_35fc14:
    if (ctx->pc == 0x35FC14u) {
        ctx->pc = 0x35FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC10u;
        // 0x35fc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC18u;
        goto label_fallthrough_0x35fc10;
    }
    ctx->pc = 0x35FC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC10u;
        // 0x35fc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35fc10:
    ctx->pc = 0x35FC18u;
}
