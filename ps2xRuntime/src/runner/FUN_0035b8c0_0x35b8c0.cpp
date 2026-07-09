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

// Function: FUN_0035b8c0
// Address: 0x35b8c0 - 0x35b9c4
void FUN_0035b8c0_0x35b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b8c0_0x35b8c0");
#endif

    switch (ctx->pc) {
        case 0x35b978u: goto label_35b978;
        case 0x35b984u: goto label_35b984;
        case 0x35b99cu: goto label_35b99c;
        case 0x35b9b0u: goto label_35b9b0;
        default: break;
    }

    ctx->pc = 0x35b8c0u;

    // 0x35b8c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35b8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35b8c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b8c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35b8cc: 0x24429c00  addiu       $v0, $v0, -0x6400
    ctx->pc = 0x35b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941696));
    // 0x35b8d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35b8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35b8d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b8d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x35b8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35b8dc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35b8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x35b8e0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x35b8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x35b8e4: 0x24899c28  addiu       $t1, $a0, -0x63D8
    ctx->pc = 0x35b8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941736));
    // 0x35b8e8: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x35b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b8ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b8f0: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B8F0u;
    {
        const bool branch_taken_0x35b8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B8F0u;
        // 0x35b8f4: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b8f0) {
            ctx->pc = 0x35B96Cu;
            goto label_35b96c;
        }
    }
    ctx->pc = 0x35B8F8u;
    // 0x35b8f8: 0xdc889c28  ld          $t0, -0x63D8($a0)
    ctx->pc = 0x35b8f8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294941736)));
    // 0x35b8fc: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b8fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b900: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b900u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b904: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b904u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b908: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b908u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b90c: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b90cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b910: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b914: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b918: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b91c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b920: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b924: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b928: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b92c: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b930: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b930u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b934: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b938: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b938u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b93c: 0x2442ffb4  addiu       $v0, $v0, -0x4C
    ctx->pc = 0x35b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967220));
    // 0x35b940: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b940u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b944: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b944u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b948: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b94c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b950: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b954: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b958: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b95c: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b95cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b960: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b960u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b964: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b964u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b968: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b968u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b96c:
    // 0x35b96c: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b970: 0xc0dd1ca  jal         func_374728
    ctx->pc = 0x35B970u;
    SET_GPR_U32(ctx, 31, 0x35B978u);
    ctx->pc = 0x35B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B970u;
    // 0x35b974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374728u, 0x35B970u, 0x35B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B978u;
label_35b978:
    // 0x35b978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b97c: 0xc0dd0f6  jal         func_3743D8
    ctx->pc = 0x35B97Cu;
    SET_GPR_U32(ctx, 31, 0x35B984u);
    ctx->pc = 0x35B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B97Cu;
    // 0x35b980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3743D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3743D8u, 0x35B97Cu, 0x35B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B984u;
label_35b984:
    // 0x35b984: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x35b984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x35b988: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35B988u;
    {
        const bool branch_taken_0x35b988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B988u;
        // 0x35b98c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b988) {
            ctx->pc = 0x35B9A0u;
            goto label_35b9a0;
        }
    }
    ctx->pc = 0x35B990u;
    // 0x35b990: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x35b990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b994: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x35B994u;
    SET_GPR_U32(ctx, 31, 0x35B99Cu);
    ctx->pc = 0x35B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B994u;
    // 0x35b998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x35B994u, 0x35B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B99Cu;
label_35b99c:
    // 0x35b99c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35b99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35b9a0:
    // 0x35b9a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B9A0u;
    {
        const bool branch_taken_0x35b9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35b9a0) {
            ctx->pc = 0x35B9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35B9A0u;
            // 0x35b9a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35B9B4u;
            goto label_35b9b4;
        }
    }
    ctx->pc = 0x35B9A8u;
    // 0x35b9a8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B9A8u;
    SET_GPR_U32(ctx, 31, 0x35B9B0u);
    ctx->pc = 0x35B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B9A8u;
    // 0x35b9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B9A8u, 0x35B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B9B0u;
label_35b9b0:
    // 0x35b9b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35b9b4:
    // 0x35b9b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b9b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x35B9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B9BCu;
        // 0x35b9c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B9C4u;
}
