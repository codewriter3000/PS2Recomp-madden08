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

// Function: FUN_003e5920
// Address: 0x3e5920 - 0x3e59c8
void FUN_003e5920_0x3e5920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5920_0x3e5920");
#endif

    switch (ctx->pc) {
        case 0x3e5968u: goto label_3e5968;
        case 0x3e597cu: goto label_3e597c;
        case 0x3e599cu: goto label_3e599c;
        default: break;
    }

    ctx->pc = 0x3e5920u;

    // 0x3e5920: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x3e5920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x3e5924: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x3e5924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x3e5928: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x3e5928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x3e592c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e592cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5930: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x3e5930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x3e5934: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e5934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5938: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x3e5938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x3e593c: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e593cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e5940: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3e5940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e5944: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E5944u;
    {
        const bool branch_taken_0x3e5944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5944u;
        // 0x3e5948: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5944) {
            ctx->pc = 0x3E59A8u;
            goto label_3e59a8;
        }
    }
    ctx->pc = 0x3E594Cu;
    // 0x3e594c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e594cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5950: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e5950u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e5954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e5954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5958: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e5958u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e595c: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e595cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e5960: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E5960u;
    SET_GPR_U32(ctx, 31, 0x3E5968u);
    ctx->pc = 0x3E5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5960u;
    // 0x3e5964: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E5960u, 0x3E5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5968u;
label_3e5968:
    // 0x3e5968: 0x263036c8  addiu       $s0, $s1, 0x36C8
    ctx->pc = 0x3e5968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14024));
    // 0x3e596c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5974: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E5974u;
    SET_GPR_U32(ctx, 31, 0x3E597Cu);
    ctx->pc = 0x3E5978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5974u;
    // 0x3e5978: 0x24063498  addiu       $a2, $zero, 0x3498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E5974u, 0x3E597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E597Cu;
label_3e597c:
    // 0x3e597c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e597cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5980: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e5980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5984: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e5984u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5988: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3e5988u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e598c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e598cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5990: 0x34a56763  ori         $a1, $a1, 0x6763
    ctx->pc = 0x3e5990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26467);
    // 0x3e5994: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E5994u;
    SET_GPR_U32(ctx, 31, 0x3E599Cu);
    ctx->pc = 0x3E5998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5994u;
    // 0x3e5998: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E5994u, 0x3E599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E599Cu;
label_3e599c:
    // 0x3e599c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x3e599cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3e59a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E59A0u;
    {
        const bool branch_taken_0x3e59a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E59A0u;
        // 0x3e59a4: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e59a0) {
            ctx->pc = 0x3E59ACu;
            goto label_3e59ac;
        }
    }
    ctx->pc = 0x3E59A8u;
label_3e59a8:
    // 0x3e59a8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3e59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3e59ac:
    // 0x3e59ac: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x3e59acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e59b0: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x3e59b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e59b4: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x3e59b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e59b8: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x3e59b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e59bc: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e59bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e59c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E59C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E59C0u;
        // 0x3e59c4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E59C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E59C8u;
}
