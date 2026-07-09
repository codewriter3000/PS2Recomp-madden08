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

// Function: FUN_00798dc8
// Address: 0x798dc8 - 0x798e80
void FUN_00798dc8_0x798dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00798dc8_0x798dc8");
#endif

    switch (ctx->pc) {
        case 0x798e18u: goto label_798e18;
        case 0x798e50u: goto label_798e50;
        case 0x798e5cu: goto label_798e5c;
        case 0x798e68u: goto label_798e68;
        default: break;
    }

    ctx->pc = 0x798dc8u;

    // 0x798dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x798dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x798dcc: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x798dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x798dd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x798dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x798dd4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798dd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x798dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x798ddc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x798de0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x798de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x798de4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x798de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x798de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x798de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x798dec: 0x24720850  addiu       $s2, $v1, 0x850
    ctx->pc = 0x798decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
    // 0x798df0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x798df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798df4: 0x8e4601e4  lw          $a2, 0x1E4($s2)
    ctx->pc = 0x798df4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x950A34u));
    // 0x798df8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x798df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x798dfc: 0xa2880a  movz        $s1, $a1, $v0
    ctx->pc = 0x798dfcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x798e00: 0xc48021  addu        $s0, $a2, $a0
    ctx->pc = 0x798e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x798e04: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x798e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x798e08: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x798E08u;
    {
        const bool branch_taken_0x798e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x798e08) {
            ctx->pc = 0x798E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798E08u;
            // 0x798e0c: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798E60u;
            goto label_798e60;
        }
    }
    ctx->pc = 0x798E10u;
    // 0x798e10: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x798E10u;
    SET_GPR_U32(ctx, 31, 0x798E18u);
    ctx->pc = 0x798E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798E10u;
    // 0x798e14: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x798E10u, 0x798E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798E18u;
label_798e18:
    // 0x798e18: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x798e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x798e1c: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x798e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x798e20: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x798e20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x798e24: 0x9246000e  lbu         $a2, 0xE($s2)
    ctx->pc = 0x798e24u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x798e28: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x798e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x798e2c: 0x2cc60032  sltiu       $a2, $a2, 0x32
    ctx->pc = 0x798e2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x798e30: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x798e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x798e34: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x798e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x798e38: 0xa4640018  sh          $a0, 0x18($v1)
    ctx->pc = 0x798e38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x798e3c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x798e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x798e40: 0xa040001a  sb          $zero, 0x1A($v0)
    ctx->pc = 0x798e40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x798e44: 0x90e50367  lbu         $a1, 0x367($a3)
    ctx->pc = 0x798e44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 871)));
    // 0x798e48: 0xc1e745a  jal         func_79D168
    ctx->pc = 0x798E48u;
    SET_GPR_U32(ctx, 31, 0x798E50u);
    ctx->pc = 0x798E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798E48u;
    // 0x798e4c: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D168u, 0x798E48u, 0x798E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798E50u;
label_798e50:
    // 0x798e50: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x798e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x798e54: 0xc1e6f34  jal         func_79BCD0
    ctx->pc = 0x798E54u;
    SET_GPR_U32(ctx, 31, 0x798E5Cu);
    ctx->pc = 0x798E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798E54u;
    // 0x798e58: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x798E54u, 0x798E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798E5Cu;
label_798e5c:
    // 0x798e5c: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x798e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_798e60:
    // 0x798e60: 0xc1e72de  jal         func_79CB78
    ctx->pc = 0x798E60u;
    SET_GPR_U32(ctx, 31, 0x798E68u);
    ctx->pc = 0x798E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798E60u;
    // 0x798e64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79CB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79CB78u, 0x798E60u, 0x798E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798E68u;
label_798e68:
    // 0x798e68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x798e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x798e6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x798e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x798e70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x798e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x798e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x798e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x798e78: 0x3e00008  jr          $ra
    ctx->pc = 0x798E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798E78u;
        // 0x798e7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798E80u;
}
