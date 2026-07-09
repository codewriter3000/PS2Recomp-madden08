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

// Function: FUN_00460fa8
// Address: 0x460fa8 - 0x4610c0
void FUN_00460fa8_0x460fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460fa8_0x460fa8");
#endif

    switch (ctx->pc) {
        case 0x461080u: goto label_461080;
        case 0x461098u: goto label_461098;
        case 0x4610acu: goto label_4610ac;
        default: break;
    }

    ctx->pc = 0x460fa8u;

    // 0x460fa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x460fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x460fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x460facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x460fb0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x460fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x460fb4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x460fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x460fb8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x460fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x460fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x460fc0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x460fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x460fc4: 0x24426278  addiu       $v0, $v0, 0x6278
    ctx->pc = 0x460fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25208));
    // 0x460fc8: 0x246362d0  addiu       $v1, $v1, 0x62D0
    ctx->pc = 0x460fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25296));
    // 0x460fcc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x460fccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x460fd0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x460fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x460fd4: 0x24ca6240  addiu       $t2, $a2, 0x6240
    ctx->pc = 0x460fd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 25152));
    // 0x460fd8: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x460fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x460fdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x460fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x460fe0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x460fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x460fe4: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x460FE4u;
    {
        const bool branch_taken_0x460fe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x460FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460FE4u;
        // 0x460fe8: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460fe4) {
            ctx->pc = 0x461074u;
            goto label_461074;
        }
    }
    ctx->pc = 0x460FECu;
    // 0x460fec: 0xdcc96240  ld          $t1, 0x6240($a2)
    ctx->pc = 0x460fecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 25152)));
    // 0x460ff0: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x460ff0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x460ff4: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x460ff4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x460ff8: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x460ff8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x460ffc: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x460ffcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x461000: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x461000u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x461004: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x461004u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x461008: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x461008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46100c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x46100cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x461010: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x461010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x461014: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x461014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x461018: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x461018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x46101c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x46101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x461020: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x461020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
    // 0x461024: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x461024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
    // 0x461028: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x461028u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
    // 0x46102c: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x46102cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x461030: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x461030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x461034: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x461034u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x461038: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x461038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
    // 0x46103c: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x46103cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x461040: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x461040u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x461044: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x461044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x461048: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x461048u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x46104c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x46104cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x461050: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x461050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x461054: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x461054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x461058: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x461058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x46105c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46105cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x461060: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x461060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x461064: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x461064u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x461068: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x461068u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x46106c: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x46106cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x461070: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x461070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_461074:
    // 0x461074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461078: 0xc118ea6  jal         func_463A98
    ctx->pc = 0x461078u;
    SET_GPR_U32(ctx, 31, 0x461080u);
    ctx->pc = 0x46107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461078u;
    // 0x46107c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463A98u, 0x461078u, 0x461080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461080u;
label_461080:
    // 0x461080: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x461080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x461084: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x461084u;
    {
        const bool branch_taken_0x461084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461084u;
        // 0x461088: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x461084) {
            ctx->pc = 0x46109Cu;
            goto label_46109c;
        }
    }
    ctx->pc = 0x46108Cu;
    // 0x46108c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x46108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x461090: 0xc119158  jal         func_464560
    ctx->pc = 0x461090u;
    SET_GPR_U32(ctx, 31, 0x461098u);
    ctx->pc = 0x461094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461090u;
    // 0x461094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x461090u, 0x461098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461098u;
label_461098:
    // 0x461098: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x461098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_46109c:
    // 0x46109c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46109Cu;
    {
        const bool branch_taken_0x46109c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46109c) {
            ctx->pc = 0x4610A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46109Cu;
            // 0x4610a0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4610B0u;
            goto label_4610b0;
        }
    }
    ctx->pc = 0x4610A4u;
    // 0x4610a4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4610A4u;
    SET_GPR_U32(ctx, 31, 0x4610ACu);
    ctx->pc = 0x4610A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610A4u;
    // 0x4610a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4610A4u, 0x4610ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610ACu;
label_4610ac:
    // 0x4610ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4610acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4610b0:
    // 0x4610b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4610b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4610b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4610b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4610b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4610B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4610BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610B8u;
        // 0x4610bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4610B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4610C0u;
}
