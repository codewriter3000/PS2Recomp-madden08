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

// Function: FUN_0079da98
// Address: 0x79da98 - 0x79db6c
void FUN_0079da98_0x79da98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079da98_0x79da98");
#endif

    switch (ctx->pc) {
        case 0x79daecu: goto label_79daec;
        case 0x79daf4u: goto label_79daf4;
        case 0x79db04u: goto label_79db04;
        case 0x79db34u: goto label_79db34;
        case 0x79db4cu: goto label_79db4c;
        default: break;
    }

    ctx->pc = 0x79da98u;

    // 0x79da98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79da98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79da9c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79daa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x79daa4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79daa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x79daac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79daacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x79dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79dab4: 0x2442d9a0  addiu       $v0, $v0, -0x2660
    ctx->pc = 0x79dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957472));
    // 0x79dab8: 0x2463da70  addiu       $v1, $v1, -0x2590
    ctx->pc = 0x79dab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957680));
    // 0x79dabc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79dabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79dac0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x79dac4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79dac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dac8: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
    // 0x79dacc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x79daccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x79dad0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x79dad4: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x79dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x79dad8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x79dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x79dadc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x79dae0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x79dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x79dae4: 0xc1e7dc4  jal         func_79F710
    ctx->pc = 0x79DAE4u;
    SET_GPR_U32(ctx, 31, 0x79DAECu);
    ctx->pc = 0x79DAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAE4u;
    // 0x79dae8: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79DAE4u, 0x79DAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DAECu;
label_79daec:
    // 0x79daec: 0xc1e809e  jal         func_7A0278
    ctx->pc = 0x79DAECu;
    SET_GPR_U32(ctx, 31, 0x79DAF4u);
    ctx->pc = 0x79DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAECu;
    // 0x79daf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79DAECu, 0x79DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DAF4u;
label_79daf4:
    // 0x79daf4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x79daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79daf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79daf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dafc: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79DAFCu;
    SET_GPR_U32(ctx, 31, 0x79DB04u);
    ctx->pc = 0x79DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DAFCu;
    // 0x79db00: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DAFCu, 0x79DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB04u;
label_79db04:
    // 0x79db04: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79db04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79db08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79db0c: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x79db0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x79db10: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x79db10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x79db14: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x79db14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79db18: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x79db18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79db1c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x79db1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79db20: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x79db20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x79db24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79db24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79db28: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x79db28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x79db2c: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79DB2Cu;
    SET_GPR_U32(ctx, 31, 0x79DB34u);
    ctx->pc = 0x79DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DB2Cu;
    // 0x79db30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DB2Cu, 0x79DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB34u;
label_79db34:
    // 0x79db34: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79db34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79db38: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79db38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79db3c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79db3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79db40: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79db40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79db44: 0xc1e80aa  jal         func_7A02A8
    ctx->pc = 0x79DB44u;
    SET_GPR_U32(ctx, 31, 0x79DB4Cu);
    ctx->pc = 0x79DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DB44u;
    // 0x79db48: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DB44u, 0x79DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DB4Cu;
label_79db4c:
    // 0x79db4c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79db50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79db50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79db54: 0x2463d998  addiu       $v1, $v1, -0x2668
    ctx->pc = 0x79db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957464));
    // 0x79db58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x79db58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79db5c: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x79db60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79db60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79db64: 0x3e00008  jr          $ra
    ctx->pc = 0x79DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB64u;
        // 0x79db68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DB6Cu;
}
