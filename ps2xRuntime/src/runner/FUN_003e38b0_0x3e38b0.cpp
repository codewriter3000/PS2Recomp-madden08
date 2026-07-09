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

// Function: FUN_003e38b0
// Address: 0x3e38b0 - 0x3e39a8
void FUN_003e38b0_0x3e38b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e38b0_0x3e38b0");
#endif

    switch (ctx->pc) {
        case 0x3e395cu: goto label_3e395c;
        case 0x3e3988u: goto label_3e3988;
        default: break;
    }

    ctx->pc = 0x3e38b0u;

    // 0x3e38b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3e38b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3e38b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e38b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3e38b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3e38bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3e38bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3e38c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e38c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3e38c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3e38c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e38c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3e38ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3e38d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e38d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38d4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E38D4u;
    {
        const bool branch_taken_0x3e38d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E38D4u;
        // 0x3e38d8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e38d4) {
            ctx->pc = 0x3E38ECu;
            goto label_3e38ec;
        }
    }
    ctx->pc = 0x3E38DCu;
    // 0x3e38dc: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x3e38dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3e38e0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x3e38e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x3e38e4: 0x30517ffc  andi        $s1, $v0, 0x7FFC
    ctx->pc = 0x3e38e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32764);
    // 0x3e38e8: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x3e38e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_3e38ec:
    // 0x3e38ec: 0x8e4401a0  lw          $a0, 0x1A0($s2)
    ctx->pc = 0x3e38ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x3e38f0: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3e38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3e38f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e38f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e38f8: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x3e38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x3e38fc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3e38fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3e3900: 0x8e46019c  lw          $a2, 0x19C($s2)
    ctx->pc = 0x3e3900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 412)));
    // 0x3e3904: 0x8e430198  lw          $v1, 0x198($s2)
    ctx->pc = 0x3e3904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 408)));
    // 0x3e3908: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x3e3908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x3e390c: 0x88820003  lwl         $v0, 0x3($a0)
    ctx->pc = 0x3e390cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3e3910: 0x98820000  lwr         $v0, 0x0($a0)
    ctx->pc = 0x3e3910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3e3914: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x3e3914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e3918: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x3e3918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e391c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3e391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e3920: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x3e3920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3e3924: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e3924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e3928: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x3e3928u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3e392c: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E392Cu;
    {
        const bool branch_taken_0x3e392c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e392c) {
            ctx->pc = 0x3E3930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E392Cu;
            // 0x3e3930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E398Cu;
            goto label_3e398c;
        }
    }
    ctx->pc = 0x3E3934u;
    // 0x3e3934: 0xd11021  addu        $v0, $a2, $s1
    ctx->pc = 0x3e3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x3e3938: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3e3938u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3e393c: 0x2610f2f8  addiu       $s0, $s0, -0xD08
    ctx->pc = 0x3e393cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963960));
    // 0x3e3940: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e3940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e3944: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3e3944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3e3948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e394c: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e394cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e3950: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x3e3950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    // 0x3e3954: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E3954u;
    SET_GPR_U32(ctx, 31, 0x3E395Cu);
    ctx->pc = 0x3E3958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3954u;
    // 0x3e3958: 0xae42019c  sw          $v0, 0x19C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 412), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E3954u, 0x3E395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E395Cu;
label_3e395c:
    // 0x3e395c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3e395cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3e3960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3964: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e3964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3968: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e3968u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e396c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3e396cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3e3970: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e3970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3974: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3e3974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3e3978: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e397c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e397cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3980: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E3980u;
    SET_GPR_U32(ctx, 31, 0x3E3988u);
    ctx->pc = 0x3E3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3980u;
    // 0x3e3984: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E3980u, 0x3E3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3988u;
label_3e3988:
    // 0x3e3988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e3988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e398c:
    // 0x3e398c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3e398cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e3990: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3e3990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e3994: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3e3994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e3998: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3e3998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e399c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e399cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e39a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E39A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39A0u;
        // 0x3e39a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E39A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E39A8u;
}
