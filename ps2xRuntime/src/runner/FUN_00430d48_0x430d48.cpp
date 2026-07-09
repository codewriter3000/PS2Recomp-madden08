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

// Function: FUN_00430d48
// Address: 0x430d48 - 0x430df8
void FUN_00430d48_0x430d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430d48_0x430d48");
#endif

    switch (ctx->pc) {
        case 0x430d5cu: goto label_430d5c;
        case 0x430da4u: goto label_430da4;
        case 0x430db0u: goto label_430db0;
        case 0x430dbcu: goto label_430dbc;
        case 0x430dc8u: goto label_430dc8;
        case 0x430dd0u: goto label_430dd0;
        case 0x430ddcu: goto label_430ddc;
        case 0x430de8u: goto label_430de8;
        default: break;
    }

    ctx->pc = 0x430d48u;

    // 0x430d48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x430d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x430d4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430d50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x430d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x430d54: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x430D54u;
    SET_GPR_U32(ctx, 31, 0x430D5Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x430D54u, 0x430D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430D5Cu;
label_430d5c:
    // 0x430d5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430d60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x430d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x430d64: 0xc420e3b8  lwc1        $f0, -0x1C48($at)
    ctx->pc = 0x430d64u;
    { uint32_t bits = FAST_READ32(0x90E3B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430d68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x430d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x430d6c: 0xc421e3bc  lwc1        $f1, -0x1C44($at)
    ctx->pc = 0x430d6cu;
    { uint32_t bits = FAST_READ32(0x90E3BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430d70: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x430d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x430d74: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x430d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x430d78: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x430d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x430d7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x430d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430d80: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x430d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x430d84: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x430d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x430d88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430d8c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x430d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x430d90: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x430d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x430d94: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x430d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x430d98: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x430d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x430d9c: 0xc147406  jal         func_51D018
    ctx->pc = 0x430D9Cu;
    SET_GPR_U32(ctx, 31, 0x430DA4u);
    ctx->pc = 0x430DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430D9Cu;
    // 0x430da0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x430D9Cu, 0x430DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DA4u;
label_430da4:
    // 0x430da4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x430da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430da8: 0xc147514  jal         func_51D450
    ctx->pc = 0x430DA8u;
    SET_GPR_U32(ctx, 31, 0x430DB0u);
    ctx->pc = 0x430DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DA8u;
    // 0x430dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x430DA8u, 0x430DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DB0u;
label_430db0:
    // 0x430db0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x430db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x430db4: 0xc148036  jal         func_5200D8
    ctx->pc = 0x430DB4u;
    SET_GPR_U32(ctx, 31, 0x430DBCu);
    ctx->pc = 0x430DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DB4u;
    // 0x430db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x430DB4u, 0x430DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DBCu;
label_430dbc:
    // 0x430dbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x430dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430dc0: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x430DC0u;
    SET_GPR_U32(ctx, 31, 0x430DC8u);
    ctx->pc = 0x430DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DC0u;
    // 0x430dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x430DC0u, 0x430DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DC8u;
label_430dc8:
    // 0x430dc8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x430DC8u;
    SET_GPR_U32(ctx, 31, 0x430DD0u);
    ctx->pc = 0x430DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DC8u;
    // 0x430dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x430DC8u, 0x430DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DD0u;
label_430dd0:
    // 0x430dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430dd4: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x430DD4u;
    SET_GPR_U32(ctx, 31, 0x430DDCu);
    ctx->pc = 0x430DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DD4u;
    // 0x430dd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x430DD4u, 0x430DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DDCu;
label_430ddc:
    // 0x430ddc: 0x9205156b  lbu         $a1, 0x156B($s0)
    ctx->pc = 0x430ddcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x430de0: 0xc10d77c  jal         func_435DF0
    ctx->pc = 0x430DE0u;
    SET_GPR_U32(ctx, 31, 0x430DE8u);
    ctx->pc = 0x430DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430DE0u;
    // 0x430de4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DF0u, 0x430DE0u, 0x430DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430DE8u;
label_430de8:
    // 0x430de8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x430de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x430dec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x430decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430df0: 0x3e00008  jr          $ra
    ctx->pc = 0x430DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430DF0u;
        // 0x430df4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430DF8u;
}
