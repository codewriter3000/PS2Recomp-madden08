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

// Function: FUN_00464758
// Address: 0x464758 - 0x464820
void FUN_00464758_0x464758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464758_0x464758");
#endif

    switch (ctx->pc) {
        case 0x464784u: goto label_464784;
        case 0x464790u: goto label_464790;
        default: break;
    }

    ctx->pc = 0x464758u;

    // 0x464758: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x464758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46475c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x464760: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x464760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x464764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464768: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x464768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46476c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x46476Cu;
    {
        const bool branch_taken_0x46476c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x464770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46476Cu;
        // 0x464770: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46476c) {
            ctx->pc = 0x464784u;
            goto label_464784;
        }
    }
    ctx->pc = 0x464774u;
    // 0x464774: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x464774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x464778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x464778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46477c: 0xc119152  jal         func_464548
    ctx->pc = 0x46477Cu;
    SET_GPR_U32(ctx, 31, 0x464784u);
    ctx->pc = 0x464780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46477Cu;
    // 0x464780: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x46477Cu, 0x464784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464784u;
label_464784:
    // 0x464784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464788: 0xc11a88c  jal         func_46A230
    ctx->pc = 0x464788u;
    SET_GPR_U32(ctx, 31, 0x464790u);
    ctx->pc = 0x46478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464788u;
    // 0x46478c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A230u, 0x464788u, 0x464790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464790u;
label_464790:
    // 0x464790: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x464790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x464794: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x464794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x464798: 0x246a68c8  addiu       $t2, $v1, 0x68C8
    ctx->pc = 0x464798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 26824));
    // 0x46479c: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x46479Cu;
    {
        const bool branch_taken_0x46479c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4647A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46479Cu;
        // 0x4647a0: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46479c) {
            ctx->pc = 0x4647FCu;
            goto label_4647fc;
        }
    }
    ctx->pc = 0x4647A4u;
    // 0x4647a4: 0xdc6568c8  ld          $a1, 0x68C8($v1)
    ctx->pc = 0x4647a4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 26824)));
    // 0x4647a8: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x4647a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4647ac: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x4647acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x4647b0: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x4647b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x4647b4: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x4647b4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x4647b8: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x4647b8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x4647bc: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x4647bcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x4647c0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x4647c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4647c4: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x4647c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x4647c8: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x4647c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x4647cc: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x4647ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x4647d0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x4647d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x4647d4: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x4647d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x4647d8: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x4647d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x4647dc: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x4647dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
    // 0x4647e0: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x4647e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x4647e4: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x4647e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4647e8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4647e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4647ec: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x4647ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x4647f0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4647f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4647f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4647f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4647f8: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x4647f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_4647fc:
    // 0x4647fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4647fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x464800: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x464800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464804: 0x24636900  addiu       $v1, $v1, 0x6900
    ctx->pc = 0x464804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26880));
    // 0x464808: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x464808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46480c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x46480cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x464810: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x464814: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x464818: 0x3e00008  jr          $ra
    ctx->pc = 0x464818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464818u;
        // 0x46481c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464820u;
}
