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

// Function: FUN_005802e0
// Address: 0x5802e0 - 0x5803b4
void FUN_005802e0_0x5802e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005802e0_0x5802e0");
#endif

    switch (ctx->pc) {
        case 0x580338u: goto label_580338;
        case 0x580374u: goto label_580374;
        default: break;
    }

    ctx->pc = 0x5802e0u;

    // 0x5802e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5802e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5802e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5802e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5802e8: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x5802e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x5802ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5802ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5802f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5802f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5802f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5802f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5802f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5802f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5802fc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x5802fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580300: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x580300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x580304: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x580304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580308: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x580308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x58030c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x58030cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580310: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x580310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x580314: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x580314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580318: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x580318u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x58031c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x58031cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580320: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x580320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x580324: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x580324u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x580328: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x580328u;
    {
        const bool branch_taken_0x580328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580328u;
        // 0x58032c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580328) {
            ctx->pc = 0x580388u;
            goto label_580388;
        }
    }
    ctx->pc = 0x580330u;
    // 0x580330: 0x3c160004  lui         $s6, 0x4
    ctx->pc = 0x580330u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4 << 16));
    // 0x580334: 0x8f8393bc  lw          $v1, -0x6C44($gp)
    ctx->pc = 0x580334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
label_580338:
    // 0x580338: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x580338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58033c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x58033cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x580340: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x580340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x580344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x580348: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x580348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58034c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x58034cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x580350: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x580350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580354: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x580354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580358: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x580358u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58035c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x58035cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x580360: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x580360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580364: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x580364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x580368: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x580368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x58036c: 0xc1608ae  jal         func_5822B8
    ctx->pc = 0x58036Cu;
    SET_GPR_U32(ctx, 31, 0x580374u);
    ctx->pc = 0x580370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58036Cu;
    // 0x580370: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5822B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5822B8u, 0x58036Cu, 0x580374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580374u;
label_580374:
    // 0x580374: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x580374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x580378: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x580378u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x58037c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58037cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x580380: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x580380u;
    {
        const bool branch_taken_0x580380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580380u;
        // 0x580384: 0x8f8393bc  lw          $v1, -0x6C44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580380) {
            ctx->pc = 0x580338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580338;
        }
    }
    ctx->pc = 0x580388u;
label_580388:
    // 0x580388: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x580388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58038c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x58038cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x580390: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x580390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x580394: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x580394u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580398: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x580398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58039c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x58039cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5803a0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5803a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5803a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5803a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5803a8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5803a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5803ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5803ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5803B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5803ACu;
        // 0x5803b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5803ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5803B4u;
}
