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

// Function: FUN_00503eb8
// Address: 0x503eb8 - 0x503f60
void FUN_00503eb8_0x503eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503eb8_0x503eb8");
#endif

    switch (ctx->pc) {
        case 0x503edcu: goto label_503edc;
        case 0x503ef0u: goto label_503ef0;
        case 0x503f00u: goto label_503f00;
        case 0x503f14u: goto label_503f14;
        case 0x503f20u: goto label_503f20;
        case 0x503f34u: goto label_503f34;
        default: break;
    }

    ctx->pc = 0x503eb8u;

    // 0x503eb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x503eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x503ebc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x503ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x503ec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x503ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ec4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x503ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x503ec8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x503ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x503ecc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x503eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ed0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x503ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x503ed4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x503ED4u;
    SET_GPR_U32(ctx, 31, 0x503EDCu);
    ctx->pc = 0x503ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503ED4u;
    // 0x503ed8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x503ED4u, 0x503EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503EDCu;
label_503edc:
    // 0x503edc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x503EDCu;
    {
        const bool branch_taken_0x503edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503EDCu;
        // 0x503ee0: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503edc) {
            ctx->pc = 0x503F08u;
            goto label_503f08;
        }
    }
    ctx->pc = 0x503EE4u;
    // 0x503ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x503ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ee8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x503EE8u;
    SET_GPR_U32(ctx, 31, 0x503EF0u);
    ctx->pc = 0x503EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503EE8u;
    // 0x503eec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x503EE8u, 0x503EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503EF0u;
label_503ef0:
    // 0x503ef0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x503ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x503ef4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x503ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x503ef8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503EF8u;
    SET_GPR_U32(ctx, 31, 0x503F00u);
    ctx->pc = 0x503EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503EF8u;
    // 0x503efc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503EF8u, 0x503F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503F00u;
label_503f00:
    // 0x503f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x503F00u;
    {
        const bool branch_taken_0x503f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503F00u;
        // 0x503f04: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x503f00) {
            ctx->pc = 0x503F18u;
            goto label_503f18;
        }
    }
    ctx->pc = 0x503F08u;
label_503f08:
    // 0x503f08: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x503f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503f0c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503F0Cu;
    SET_GPR_U32(ctx, 31, 0x503F14u);
    ctx->pc = 0x503F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503F0Cu;
    // 0x503f10: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503F0Cu, 0x503F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503F14u;
label_503f14:
    // 0x503f14: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x503f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_503f18:
    // 0x503f18: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x503F18u;
    SET_GPR_U32(ctx, 31, 0x503F20u);
    ctx->pc = 0x503F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503F18u;
    // 0x503f1c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x503F18u, 0x503F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503F20u;
label_503f20:
    // 0x503f20: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x503f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x503f24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x503f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503f28: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x503f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x503f2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x503F2Cu;
    SET_GPR_U32(ctx, 31, 0x503F34u);
    ctx->pc = 0x503F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503F2Cu;
    // 0x503f30: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x503F2Cu, 0x503F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503F34u;
label_503f34:
    // 0x503f34: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x503f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x503f38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x503f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x503f3c: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x503f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x503f40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x503f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x503f44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x503f44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x503f48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x503f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x503f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503f50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x503f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x503f54: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x503f54u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x503f58: 0x3e00008  jr          $ra
    ctx->pc = 0x503F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503F58u;
        // 0x503f5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503F60u;
}
