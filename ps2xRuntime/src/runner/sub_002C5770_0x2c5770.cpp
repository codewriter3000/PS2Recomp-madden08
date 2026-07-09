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

// Function: sub_002C5770
// Address: 0x2c5770 - 0x2c57e8
void sub_002C5770_0x2c5770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5770_0x2c5770");
#endif

    switch (ctx->pc) {
        case 0x2c5770u: goto label_2c5770;
        case 0x2c5774u: goto label_2c5774;
        case 0x2c5778u: goto label_2c5778;
        case 0x2c577cu: goto label_2c577c;
        case 0x2c5780u: goto label_2c5780;
        case 0x2c5784u: goto label_2c5784;
        case 0x2c5788u: goto label_2c5788;
        case 0x2c578cu: goto label_2c578c;
        case 0x2c5790u: goto label_2c5790;
        case 0x2c5794u: goto label_2c5794;
        case 0x2c5798u: goto label_2c5798;
        case 0x2c579cu: goto label_2c579c;
        case 0x2c57a0u: goto label_2c57a0;
        case 0x2c57a4u: goto label_2c57a4;
        case 0x2c57a8u: goto label_2c57a8;
        case 0x2c57acu: goto label_2c57ac;
        case 0x2c57b0u: goto label_2c57b0;
        case 0x2c57b4u: goto label_2c57b4;
        case 0x2c57b8u: goto label_2c57b8;
        case 0x2c57bcu: goto label_2c57bc;
        case 0x2c57c0u: goto label_2c57c0;
        case 0x2c57c4u: goto label_2c57c4;
        case 0x2c57c8u: goto label_2c57c8;
        case 0x2c57ccu: goto label_2c57cc;
        case 0x2c57d0u: goto label_2c57d0;
        case 0x2c57d4u: goto label_2c57d4;
        case 0x2c57d8u: goto label_2c57d8;
        case 0x2c57dcu: goto label_2c57dc;
        case 0x2c57e0u: goto label_2c57e0;
        case 0x2c57e4u: goto label_2c57e4;
        default: break;
    }

    ctx->pc = 0x2c5770u;

label_2c5770:
    // 0x2c5770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c5770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2c5774:
    // 0x2c5774: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c5774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2c5778:
    // 0x2c5778: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c5778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2c577c:
    // 0x2c577c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c577cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c5780:
    // 0x2c5780: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c5780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2c5784:
    // 0x2c5784: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c5784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c5788:
    // 0x2c5788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c578c:
    // 0x2c578c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_2c5790:
    if (ctx->pc == 0x2C5790u) {
        ctx->pc = 0x2C5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C578Cu;
        // 0x2c5790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5794u;
        goto label_2c5794;
    }
    ctx->pc = 0x2C578Cu;
    {
        const bool branch_taken_0x2c578c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C578Cu;
        // 0x2c5790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c578c) {
            ctx->pc = 0x2C57C8u;
            goto label_2c57c8;
        }
    }
    ctx->pc = 0x2C5794u;
label_2c5794:
    // 0x2c5794: 0x2e22001a  sltiu       $v0, $s1, 0x1A
    ctx->pc = 0x2c5794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_2c5798:
    // 0x2c5798: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2c579c:
    if (ctx->pc == 0x2C579Cu) {
        ctx->pc = 0x2C579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5798u;
        // 0x2c579c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C57A0u;
        goto label_2c57a0;
    }
    ctx->pc = 0x2C5798u;
    {
        const bool branch_taken_0x2c5798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5798u;
        // 0x2c579c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5798) {
            ctx->pc = 0x2C57CCu;
            goto label_2c57cc;
        }
    }
    ctx->pc = 0x2C57A0u;
label_2c57a0:
    // 0x2c57a0: 0xc0b131a  jal         func_2C4C68
label_2c57a4:
    if (ctx->pc == 0x2C57A4u) {
        ctx->pc = 0x2C57A8u;
        goto label_2c57a8;
    }
    ctx->pc = 0x2C57A0u;
    SET_GPR_U32(ctx, 31, 0x2C57A8u);
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C57A0u, 0x2C57A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C57A8u;
label_2c57a8:
    // 0x2c57a8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2c57ac:
    if (ctx->pc == 0x2C57ACu) {
        ctx->pc = 0x2C57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57A8u;
        // 0x2c57ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C57B0u;
        goto label_2c57b0;
    }
    ctx->pc = 0x2C57A8u;
    {
        const bool branch_taken_0x2c57a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c57a8) {
            ctx->pc = 0x2C57ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C57A8u;
            // 0x2c57ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C57CCu;
            goto label_2c57cc;
        }
    }
    ctx->pc = 0x2C57B0u;
label_2c57b0:
    // 0x2c57b0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x2c57b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2c57b4:
    // 0x2c57b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c57b8:
    if (ctx->pc == 0x2C57B8u) {
        ctx->pc = 0x2C57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57B4u;
        // 0x2c57b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C57BCu;
        goto label_2c57bc;
    }
    ctx->pc = 0x2C57B4u;
    {
        const bool branch_taken_0x2c57b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57B4u;
        // 0x2c57b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c57b4) {
            ctx->pc = 0x2C57C8u;
            goto label_2c57c8;
        }
    }
    ctx->pc = 0x2C57BCu;
label_2c57bc:
    // 0x2c57bc: 0x40f809  jalr        $v0
label_2c57c0:
    if (ctx->pc == 0x2C57C0u) {
        ctx->pc = 0x2C57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57BCu;
        // 0x2c57c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C57C4u;
        goto label_2c57c4;
    }
    ctx->pc = 0x2C57BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C57C4u);
        ctx->pc = 0x2C57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57BCu;
        // 0x2c57c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C57BCu, 0x2C57C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C57C4u;
label_2c57c4:
    // 0x2c57c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c57c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c57c8:
    // 0x2c57c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2c57c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c57cc:
    // 0x2c57cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c57ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c57d0:
    // 0x2c57d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c57d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c57d4:
    // 0x2c57d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c57d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c57d8:
    // 0x2c57d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c57d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c57dc:
    // 0x2c57dc: 0x3e00008  jr          $ra
label_2c57e0:
    if (ctx->pc == 0x2C57E0u) {
        ctx->pc = 0x2C57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57DCu;
        // 0x2c57e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C57E4u;
        goto label_2c57e4;
    }
    ctx->pc = 0x2C57DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C57DCu;
        // 0x2c57e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C57DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C57E4u;
label_2c57e4:
    // 0x2c57e4: 0x0  nop
    ctx->pc = 0x2c57e4u;
    // NOP
}
