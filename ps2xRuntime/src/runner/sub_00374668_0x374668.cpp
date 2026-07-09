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

// Function: sub_00374668
// Address: 0x374668 - 0x374728
void sub_00374668_0x374668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374668_0x374668");
#endif

    switch (ctx->pc) {
        case 0x374694u: goto label_374694;
        case 0x37469cu: goto label_37469c;
        default: break;
    }

    ctx->pc = 0x374668u;

    // 0x374668: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x374668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37466c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37466cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x374670: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x374670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x374674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x374674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374678: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x374678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37467c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x37467Cu;
    {
        const bool branch_taken_0x37467c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x374680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37467Cu;
        // 0x374680: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37467c) {
            ctx->pc = 0x374694u;
            goto label_374694;
        }
    }
    ctx->pc = 0x374684u;
    // 0x374684: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x374684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x374688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37468c: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x37468Cu;
    SET_GPR_U32(ctx, 31, 0x374694u);
    ctx->pc = 0x374690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37468Cu;
    // 0x374690: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x37468Cu, 0x374694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374694u;
label_374694:
    // 0x374694: 0xc115cd0  jal         func_457340
    ctx->pc = 0x374694u;
    SET_GPR_U32(ctx, 31, 0x37469Cu);
    ctx->pc = 0x374698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374694u;
    // 0x374698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x374694u, 0x37469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37469Cu;
label_37469c:
    // 0x37469c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37469cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3746a0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3746a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3746a4: 0x2469c678  addiu       $t1, $v1, -0x3988
    ctx->pc = 0x3746a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x3746a8: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3746A8u;
    {
        const bool branch_taken_0x3746a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3746ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3746A8u;
        // 0x3746ac: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3746a8) {
            ctx->pc = 0x374700u;
            goto label_374700;
        }
    }
    ctx->pc = 0x3746B0u;
    // 0x3746b0: 0xdc65c678  ld          $a1, -0x3988($v1)
    ctx->pc = 0x3746b0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 4294952568)));
    // 0x3746b4: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x3746b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3746b8: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x3746b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x3746bc: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x3746bcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x3746c0: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x3746c0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x3746c4: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x3746c4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3746c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3746c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3746cc: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x3746ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x3746d0: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x3746d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x3746d4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x3746d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x3746d8: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x3746d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x3746dc: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x3746dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x3746e0: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x3746e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x3746e4: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x3746e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x3746e8: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x3746e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3746ec: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3746ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3746f0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x3746f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x3746f4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x3746f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3746f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3746f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3746fc: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x3746fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_374700:
    // 0x374700: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x374704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374708: 0x2463c6a8  addiu       $v1, $v1, -0x3958
    ctx->pc = 0x374708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952616));
    // 0x37470c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37470cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374710: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x374710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x374714: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x374714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x374718: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37471c: 0x3e00008  jr          $ra
    ctx->pc = 0x37471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37471Cu;
        // 0x374720: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37471Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374724u;
    // 0x374724: 0x0  nop
    ctx->pc = 0x374724u;
    // NOP
}
