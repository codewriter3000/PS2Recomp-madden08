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

// Function: sub_0070FB60
// Address: 0x70fb60 - 0x70fc18
void sub_0070FB60_0x70fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070FB60_0x70fb60");
#endif

    switch (ctx->pc) {
        case 0x70fb60u: goto label_70fb60;
        case 0x70fb64u: goto label_70fb64;
        case 0x70fb68u: goto label_70fb68;
        case 0x70fb6cu: goto label_70fb6c;
        case 0x70fb70u: goto label_70fb70;
        case 0x70fb74u: goto label_70fb74;
        case 0x70fb78u: goto label_70fb78;
        case 0x70fb7cu: goto label_70fb7c;
        case 0x70fb80u: goto label_70fb80;
        case 0x70fb84u: goto label_70fb84;
        case 0x70fb88u: goto label_70fb88;
        case 0x70fb8cu: goto label_70fb8c;
        case 0x70fb90u: goto label_70fb90;
        case 0x70fb94u: goto label_70fb94;
        case 0x70fb98u: goto label_70fb98;
        case 0x70fb9cu: goto label_70fb9c;
        case 0x70fba0u: goto label_70fba0;
        case 0x70fba4u: goto label_70fba4;
        case 0x70fba8u: goto label_70fba8;
        case 0x70fbacu: goto label_70fbac;
        case 0x70fbb0u: goto label_70fbb0;
        case 0x70fbb4u: goto label_70fbb4;
        case 0x70fbb8u: goto label_70fbb8;
        case 0x70fbbcu: goto label_70fbbc;
        case 0x70fbc0u: goto label_70fbc0;
        case 0x70fbc4u: goto label_70fbc4;
        case 0x70fbc8u: goto label_70fbc8;
        case 0x70fbccu: goto label_70fbcc;
        case 0x70fbd0u: goto label_70fbd0;
        case 0x70fbd4u: goto label_70fbd4;
        case 0x70fbd8u: goto label_70fbd8;
        case 0x70fbdcu: goto label_70fbdc;
        case 0x70fbe0u: goto label_70fbe0;
        case 0x70fbe4u: goto label_70fbe4;
        case 0x70fbe8u: goto label_70fbe8;
        case 0x70fbecu: goto label_70fbec;
        case 0x70fbf0u: goto label_70fbf0;
        case 0x70fbf4u: goto label_70fbf4;
        case 0x70fbf8u: goto label_70fbf8;
        case 0x70fbfcu: goto label_70fbfc;
        case 0x70fc00u: goto label_70fc00;
        case 0x70fc04u: goto label_70fc04;
        case 0x70fc08u: goto label_70fc08;
        case 0x70fc0cu: goto label_70fc0c;
        case 0x70fc10u: goto label_70fc10;
        case 0x70fc14u: goto label_70fc14;
        default: break;
    }

    ctx->pc = 0x70fb60u;

label_70fb60:
    // 0x70fb60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x70fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_70fb64:
    // 0x70fb64: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70fb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_70fb68:
    // 0x70fb68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x70fb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_70fb6c:
    // 0x70fb6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70fb6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70fb70:
    // 0x70fb70: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70fb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_70fb74:
    // 0x70fb74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x70fb74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_70fb78:
    // 0x70fb78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x70fb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_70fb7c:
    // 0x70fb7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x70fb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_70fb80:
    // 0x70fb80: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x70fb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_70fb84:
    // 0x70fb84: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x70fb84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_70fb88:
    // 0x70fb88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x70fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_70fb8c:
    // 0x70fb8c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x70fb8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70fb90:
    // 0x70fb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_70fb94:
    // 0x70fb94: 0x10000004  b           . + 4 + (0x4 << 2)
label_70fb98:
    if (ctx->pc == 0x70FB98u) {
        ctx->pc = 0x70FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB94u;
        // 0x70fb98: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB9Cu;
        goto label_70fb9c;
    }
    ctx->pc = 0x70FB94u;
    {
        const bool branch_taken_0x70fb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB94u;
        // 0x70fb98: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb94) {
            ctx->pc = 0x70FBA8u;
            goto label_70fba8;
        }
    }
    ctx->pc = 0x70FB9Cu;
label_70fb9c:
    // 0x70fb9c: 0x0  nop
    ctx->pc = 0x70fb9cu;
    // NOP
label_70fba0:
    // 0x70fba0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x70fba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_70fba4:
    // 0x70fba4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x70fba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_70fba8:
    // 0x70fba8: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x70fba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_70fbac:
    // 0x70fbac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_70fbb0:
    if (ctx->pc == 0x70FBB0u) {
        ctx->pc = 0x70FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBACu;
        // 0x70fbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBB4u;
        goto label_70fbb4;
    }
    ctx->pc = 0x70FBACu;
    {
        const bool branch_taken_0x70fbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBACu;
        // 0x70fbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fbac) {
            ctx->pc = 0x70FBD0u;
            goto label_70fbd0;
        }
    }
    ctx->pc = 0x70FBB4u;
label_70fbb4:
    // 0x70fbb4: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x70fbb4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_70fbb8:
    // 0x70fbb8: 0x86260000  lh          $a2, 0x0($s1)
    ctx->pc = 0x70fbb8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_70fbbc:
    // 0x70fbbc: 0xc1c3e90  jal         func_70FA40
label_70fbc0:
    if (ctx->pc == 0x70FBC0u) {
        ctx->pc = 0x70FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBBCu;
        // 0x70fbc0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBC4u;
        goto label_70fbc4;
    }
    ctx->pc = 0x70FBBCu;
    SET_GPR_U32(ctx, 31, 0x70FBC4u);
    ctx->pc = 0x70FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FBBCu;
    // 0x70fbc0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FA40u, 0x70FBBCu, 0x70FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FBC4u;
label_70fbc4:
    // 0x70fbc4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_70fbc8:
    if (ctx->pc == 0x70FBC8u) {
        ctx->pc = 0x70FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBC4u;
        // 0x70fbc8: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBCCu;
        goto label_70fbcc;
    }
    ctx->pc = 0x70FBC4u;
    {
        const bool branch_taken_0x70fbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70fbc4) {
            ctx->pc = 0x70FBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FBC4u;
            // 0x70fbc8: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70fba0;
        }
    }
    ctx->pc = 0x70FBCCu;
label_70fbcc:
    // 0x70fbcc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x70fbccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70fbd0:
    // 0x70fbd0: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_70fbd4:
    if (ctx->pc == 0x70FBD4u) {
        ctx->pc = 0x70FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBD0u;
        // 0x70fbd4: 0x8f82cbac  lw          $v0, -0x3454($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBD8u;
        goto label_70fbd8;
    }
    ctx->pc = 0x70FBD0u;
    {
        const bool branch_taken_0x70fbd0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBD0u;
        // 0x70fbd4: 0x8f82cbac  lw          $v0, -0x3454($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fbd0) {
            ctx->pc = 0x70FBECu;
            goto label_70fbec;
        }
    }
    ctx->pc = 0x70FBD8u;
label_70fbd8:
    // 0x70fbd8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_70fbdc:
    if (ctx->pc == 0x70FBDCu) {
        ctx->pc = 0x70FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBD8u;
        // 0x70fbdc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBE0u;
        goto label_70fbe0;
    }
    ctx->pc = 0x70FBD8u;
    {
        const bool branch_taken_0x70fbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70fbd8) {
            ctx->pc = 0x70FBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FBD8u;
            // 0x70fbdc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FBF0u;
            goto label_70fbf0;
        }
    }
    ctx->pc = 0x70FBE0u;
label_70fbe0:
    // 0x70fbe0: 0x40f809  jalr        $v0
label_70fbe4:
    if (ctx->pc == 0x70FBE4u) {
        ctx->pc = 0x70FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBE0u;
        // 0x70fbe4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FBE8u;
        goto label_70fbe8;
    }
    ctx->pc = 0x70FBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x70FBE8u);
        ctx->pc = 0x70FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FBE0u;
        // 0x70fbe4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FBE0u, 0x70FBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70FBE8u;
label_70fbe8:
    // 0x70fbe8: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x70fbe8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_70fbec:
    // 0x70fbec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x70fbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_70fbf0:
    // 0x70fbf0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70fbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_70fbf4:
    // 0x70fbf4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70fbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_70fbf8:
    // 0x70fbf8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x70fbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_70fbfc:
    // 0x70fbfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x70fbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_70fc00:
    // 0x70fc00: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x70fc00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_70fc04:
    // 0x70fc04: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x70fc04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70fc08:
    // 0x70fc08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70fc0c:
    // 0x70fc0c: 0x3e00008  jr          $ra
label_70fc10:
    if (ctx->pc == 0x70FC10u) {
        ctx->pc = 0x70FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FC0Cu;
        // 0x70fc10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FC14u;
        goto label_70fc14;
    }
    ctx->pc = 0x70FC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FC0Cu;
        // 0x70fc10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FC14u;
label_70fc14:
    // 0x70fc14: 0x0  nop
    ctx->pc = 0x70fc14u;
    // NOP
}
