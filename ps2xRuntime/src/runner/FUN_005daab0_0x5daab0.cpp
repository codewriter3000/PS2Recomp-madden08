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

// Function: FUN_005daab0
// Address: 0x5daab0 - 0x5dab60
void FUN_005daab0_0x5daab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005daab0_0x5daab0");
#endif

    switch (ctx->pc) {
        case 0x5daae0u: goto label_5daae0;
        case 0x5daaecu: goto label_5daaec;
        case 0x5dab10u: goto label_5dab10;
        case 0x5dab18u: goto label_5dab18;
        case 0x5dab24u: goto label_5dab24;
        case 0x5dab38u: goto label_5dab38;
        case 0x5dab44u: goto label_5dab44;
        default: break;
    }

    ctx->pc = 0x5daab0u;

    // 0x5daab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5daab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5daab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5daab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5daab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5daab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5daabc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5daabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5daac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5daac4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5daac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5daac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5daacc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5daaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daad0: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x5daad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x5daad4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5daad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daad8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DAAD8u;
    SET_GPR_U32(ctx, 31, 0x5DAAE0u);
    ctx->pc = 0x5DAADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAAD8u;
    // 0x5daadc: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DAAD8u, 0x5DAAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAAE0u;
label_5daae0:
    // 0x5daae0: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x5daae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5daae4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DAAE4u;
    SET_GPR_U32(ctx, 31, 0x5DAAECu);
    ctx->pc = 0x5DAAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAAE4u;
    // 0x5daae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DAAE4u, 0x5DAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAAECu;
label_5daaec:
    // 0x5daaec: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5daaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5daaf0: 0x8f8299f8  lw          $v0, -0x6608($gp)
    ctx->pc = 0x5daaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941176)));
    // 0x5daaf4: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x5daaf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5daaf8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5daaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5daafc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5daafcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5dab00: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x5dab00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5dab04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5dab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5dab08: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DAB08u;
    SET_GPR_U32(ctx, 31, 0x5DAB10u);
    ctx->pc = 0x5DAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB08u;
    // 0x5dab0c: 0xaf8299f8  sw          $v0, -0x6608($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DAB08u, 0x5DAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB10u;
label_5dab10:
    // 0x5dab10: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5DAB10u;
    SET_GPR_U32(ctx, 31, 0x5DAB18u);
    ctx->pc = 0x5DAB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB10u;
    // 0x5dab14: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5DAB10u, 0x5DAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB18u;
label_5dab18:
    // 0x5dab18: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x5dab18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x5dab1c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DAB1Cu;
    SET_GPR_U32(ctx, 31, 0x5DAB24u);
    ctx->pc = 0x5DAB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB1Cu;
    // 0x5dab20: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DAB1Cu, 0x5DAB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB24u;
label_5dab24:
    // 0x5dab24: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5dab24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5dab28: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x5dab28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5dab2c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x5dab2cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5dab30: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DAB30u;
    SET_GPR_U32(ctx, 31, 0x5DAB38u);
    ctx->pc = 0x5DAB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB30u;
    // 0x5dab34: 0xa2300022  sb          $s0, 0x22($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 34), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DAB30u, 0x5DAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB38u;
label_5dab38:
    // 0x5dab38: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x5dab38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dab3c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DAB3Cu;
    SET_GPR_U32(ctx, 31, 0x5DAB44u);
    ctx->pc = 0x5DAB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAB3Cu;
    // 0x5dab40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DAB3Cu, 0x5DAB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAB44u;
label_5dab44:
    // 0x5dab44: 0xa2220021  sb          $v0, 0x21($s1)
    ctx->pc = 0x5dab44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dab48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dab48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dab4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dab4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dab50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5dab50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dab54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dab54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dab58: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAB58u;
        // 0x5dab5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAB60u;
}
