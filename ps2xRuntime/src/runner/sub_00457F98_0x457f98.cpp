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

// Function: sub_00457F98
// Address: 0x457f98 - 0x458030
void sub_00457F98_0x457f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457F98_0x457f98");
#endif

    switch (ctx->pc) {
        case 0x457f98u: goto label_457f98;
        case 0x457f9cu: goto label_457f9c;
        case 0x457fa0u: goto label_457fa0;
        case 0x457fa4u: goto label_457fa4;
        case 0x457fa8u: goto label_457fa8;
        case 0x457facu: goto label_457fac;
        case 0x457fb0u: goto label_457fb0;
        case 0x457fb4u: goto label_457fb4;
        case 0x457fb8u: goto label_457fb8;
        case 0x457fbcu: goto label_457fbc;
        case 0x457fc0u: goto label_457fc0;
        case 0x457fc4u: goto label_457fc4;
        case 0x457fc8u: goto label_457fc8;
        case 0x457fccu: goto label_457fcc;
        case 0x457fd0u: goto label_457fd0;
        case 0x457fd4u: goto label_457fd4;
        case 0x457fd8u: goto label_457fd8;
        case 0x457fdcu: goto label_457fdc;
        case 0x457fe0u: goto label_457fe0;
        case 0x457fe4u: goto label_457fe4;
        case 0x457fe8u: goto label_457fe8;
        case 0x457fecu: goto label_457fec;
        case 0x457ff0u: goto label_457ff0;
        case 0x457ff4u: goto label_457ff4;
        case 0x457ff8u: goto label_457ff8;
        case 0x457ffcu: goto label_457ffc;
        case 0x458000u: goto label_458000;
        case 0x458004u: goto label_458004;
        case 0x458008u: goto label_458008;
        case 0x45800cu: goto label_45800c;
        case 0x458010u: goto label_458010;
        case 0x458014u: goto label_458014;
        case 0x458018u: goto label_458018;
        case 0x45801cu: goto label_45801c;
        case 0x458020u: goto label_458020;
        case 0x458024u: goto label_458024;
        case 0x458028u: goto label_458028;
        case 0x45802cu: goto label_45802c;
        default: break;
    }

    ctx->pc = 0x457f98u;

label_457f98:
    // 0x457f98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x457f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_457f9c:
    // 0x457f9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x457f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_457fa0:
    // 0x457fa0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x457fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_457fa4:
    // 0x457fa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x457fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457fa8:
    // 0x457fa8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x457fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_457fac:
    // 0x457fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457fb0:
    // 0x457fb0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x457fb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457fb4:
    // 0x457fb4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x457fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_457fb8:
    // 0x457fb8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_457fbc:
    if (ctx->pc == 0x457FBCu) {
        ctx->pc = 0x457FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FB8u;
        // 0x457fbc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457FC0u;
        goto label_457fc0;
    }
    ctx->pc = 0x457FB8u;
    {
        const bool branch_taken_0x457fb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x457FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FB8u;
        // 0x457fbc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457fb8) {
            ctx->pc = 0x457FE0u;
            goto label_457fe0;
        }
    }
    ctx->pc = 0x457FC0u;
label_457fc0:
    // 0x457fc0: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x457fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_457fc4:
    // 0x457fc4: 0x50c00007  beql        $a2, $zero, . + 4 + (0x7 << 2)
label_457fc8:
    if (ctx->pc == 0x457FC8u) {
        ctx->pc = 0x457FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FC4u;
        // 0x457fc8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457FCCu;
        goto label_457fcc;
    }
    ctx->pc = 0x457FC4u;
    {
        const bool branch_taken_0x457fc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x457fc4) {
            ctx->pc = 0x457FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457FC4u;
            // 0x457fc8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x457FE4u;
            goto label_457fe4;
        }
    }
    ctx->pc = 0x457FCCu;
label_457fcc:
    // 0x457fcc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x457fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_457fd0:
    // 0x457fd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x457fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_457fd4:
    // 0x457fd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x457fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_457fd8:
    // 0x457fd8: 0x60f809  jalr        $v1
label_457fdc:
    if (ctx->pc == 0x457FDCu) {
        ctx->pc = 0x457FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FD8u;
        // 0x457fdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457FE0u;
        goto label_457fe0;
    }
    ctx->pc = 0x457FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457FE0u);
        ctx->pc = 0x457FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FD8u;
        // 0x457fdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457FD8u, 0x457FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457FE0u;
label_457fe0:
    // 0x457fe0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x457fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_457fe4:
    // 0x457fe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x457fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_457fe8:
    // 0x457fe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x457fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457fec:
    // 0x457fec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x457fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457ff0:
    // 0x457ff0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x457ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_457ff4:
    // 0x457ff4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x457ff4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457ff8:
    // 0x457ff8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x457ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_457ffc:
    // 0x457ffc: 0x40f809  jalr        $v0
label_458000:
    if (ctx->pc == 0x458000u) {
        ctx->pc = 0x458000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FFCu;
        // 0x458000: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458004u;
        goto label_458004;
    }
    ctx->pc = 0x457FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458004u);
        ctx->pc = 0x458000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457FFCu;
        // 0x458000: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457FFCu, 0x458004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458004u;
label_458004:
    // 0x458004: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x458004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
label_458008:
    // 0x458008: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x458008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_45800c:
    // 0x45800c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x45800cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_458010:
    // 0x458010: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x458010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_458014:
    // 0x458014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458018:
    // 0x458018: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45801c:
    // 0x45801c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45801cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458020:
    // 0x458020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458024:
    // 0x458024: 0x3e00008  jr          $ra
label_458028:
    if (ctx->pc == 0x458028u) {
        ctx->pc = 0x458028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458024u;
        // 0x458028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45802Cu;
        goto label_45802c;
    }
    ctx->pc = 0x458024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458024u;
        // 0x458028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45802Cu;
label_45802c:
    // 0x45802c: 0x0  nop
    ctx->pc = 0x45802cu;
    // NOP
}
