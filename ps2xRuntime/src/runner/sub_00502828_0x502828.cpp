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

// Function: sub_00502828
// Address: 0x502828 - 0x5028c0
void sub_00502828_0x502828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00502828_0x502828");
#endif

    switch (ctx->pc) {
        case 0x502854u: goto label_502854;
        case 0x502880u: goto label_502880;
        default: break;
    }

    ctx->pc = 0x502828u;

    // 0x502828: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x502828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50282c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x50282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x502830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x502830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502834: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x502834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x502838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x502838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50283c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x50283cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x502840: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x502840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x502844: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x502844u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x502848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x502848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50284c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x50284Cu;
    SET_GPR_U32(ctx, 31, 0x502854u);
    ctx->pc = 0x502850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50284Cu;
    // 0x502850: 0x30f300ff  andi        $s3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x50284Cu, 0x502854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502854u;
label_502854:
    // 0x502854: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x502854u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x502858: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x502858u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50285c: 0xa21203fd  sb          $s2, 0x3FD($s0)
    ctx->pc = 0x50285cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 18));
    // 0x502860: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x502860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x502864: 0xa21303fe  sb          $s3, 0x3FE($s0)
    ctx->pc = 0x502864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 19));
    // 0x502868: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x502868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x50286c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x50286cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x502870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x502870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x502874: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x502874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502878: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x502878u;
    SET_GPR_U32(ctx, 31, 0x502880u);
    ctx->pc = 0x50287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502878u;
    // 0x50287c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x502878u, 0x502880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502880u;
label_502880:
    // 0x502880: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x502880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502884: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x502884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x502888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x502888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50288c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x50288cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x502890: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x502890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x502894: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x502894u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x502898: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x502898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x50289c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x50289cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5028a0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x5028a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x5028a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5028a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5028a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5028a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5028ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5028acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5028b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5028b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5028b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5028B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5028B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5028B4u;
        // 0x5028b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5028B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5028BCu;
    // 0x5028bc: 0x0  nop
    ctx->pc = 0x5028bcu;
    // NOP
}
