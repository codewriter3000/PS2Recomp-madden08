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

// Function: sub_00571E08
// Address: 0x571e08 - 0x571fb8
void sub_00571E08_0x571e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571E08_0x571e08");
#endif

    switch (ctx->pc) {
        case 0x571e3cu: goto label_571e3c;
        case 0x571e5cu: goto label_571e5c;
        case 0x571e78u: goto label_571e78;
        case 0x571e8cu: goto label_571e8c;
        case 0x571e9cu: goto label_571e9c;
        case 0x571eb0u: goto label_571eb0;
        case 0x571eb8u: goto label_571eb8;
        case 0x571f0cu: goto label_571f0c;
        case 0x571f54u: goto label_571f54;
        case 0x571f6cu: goto label_571f6c;
        case 0x571f7cu: goto label_571f7c;
        case 0x571f84u: goto label_571f84;
        case 0x571f8cu: goto label_571f8c;
        case 0x571fa0u: goto label_571fa0;
        case 0x571fa8u: goto label_571fa8;
        default: break;
    }

    ctx->pc = 0x571e08u;

label_571e08:
    // 0x571e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x571e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x571e0c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x571e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571e10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x571e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x571e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571e18: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x571e18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x571e1c: 0xa060010e  sb          $zero, 0x10E($v1)
    ctx->pc = 0x571e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 270), (uint8_t)GPR_U32(ctx, 0));
    // 0x571e20: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x571e20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x571e24: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x571e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571e28: 0x8c440110  lw          $a0, 0x110($v0)
    ctx->pc = 0x571e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x571e2c: 0x10900007  beq         $a0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x571E2Cu;
    {
        const bool branch_taken_0x571e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x571E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571E2Cu;
        // 0x571e30: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571e2c) {
            ctx->pc = 0x571E4Cu;
            goto label_571e4c;
        }
    }
    ctx->pc = 0x571E34u;
    // 0x571e34: 0xc149396  jal         func_524E58
    ctx->pc = 0x571E34u;
    SET_GPR_U32(ctx, 31, 0x571E3Cu);
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x571E34u, 0x571E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571E3Cu;
label_571e3c:
    // 0x571e3c: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x571e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571e40: 0xac500110  sw          $s0, 0x110($v0)
    ctx->pc = 0x571e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 16));
    // 0x571e44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x571e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x571e48: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x571e48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_571e4c:
    // 0x571e4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571E4Cu;
    {
        const bool branch_taken_0x571e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571E4Cu;
        // 0x571e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571e4c) {
            ctx->pc = 0x571E64u;
            goto label_571e64;
        }
    }
    ctx->pc = 0x571E54u;
    // 0x571e54: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x571E54u;
    SET_GPR_U32(ctx, 31, 0x571E5Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x571E54u, 0x571E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571E5Cu;
label_571e5c:
    // 0x571e5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571E5Cu;
    {
        const bool branch_taken_0x571e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571E5Cu;
        // 0x571e60: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571e5c) {
            ctx->pc = 0x571E68u;
            goto label_571e68;
        }
    }
    ctx->pc = 0x571E64u;
label_571e64:
    // 0x571e64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571e68:
    // 0x571e68: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x571E68u;
    {
        const bool branch_taken_0x571e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x571e68) {
            ctx->pc = 0x571E94u;
            goto label_571e94;
        }
    }
    ctx->pc = 0x571E70u;
    // 0x571e70: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x571E70u;
    SET_GPR_U32(ctx, 31, 0x571E78u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x571E70u, 0x571E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571E78u;
label_571e78:
    // 0x571e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571e7c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x571e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x571e80: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x571e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x571e84: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x571E84u;
    SET_GPR_U32(ctx, 31, 0x571E8Cu);
    ctx->pc = 0x571E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571E84u;
    // 0x571e88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x571E84u, 0x571E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571E8Cu;
label_571e8c:
    // 0x571e8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x571E8Cu;
    {
        const bool branch_taken_0x571e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x571e8c) {
            ctx->pc = 0x571EB0u;
            goto label_571eb0;
        }
    }
    ctx->pc = 0x571E94u;
label_571e94:
    // 0x571e94: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x571E94u;
    SET_GPR_U32(ctx, 31, 0x571E9Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x571E94u, 0x571E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571E9Cu;
label_571e9c:
    // 0x571e9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571ea0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x571ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x571ea4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x571ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571ea8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x571EA8u;
    SET_GPR_U32(ctx, 31, 0x571EB0u);
    ctx->pc = 0x571EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571EA8u;
    // 0x571eac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x571EA8u, 0x571EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571EB0u;
label_571eb0:
    // 0x571eb0: 0xc15c74e  jal         func_571D38
    ctx->pc = 0x571EB0u;
    SET_GPR_U32(ctx, 31, 0x571EB8u);
    ctx->pc = 0x571D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571D38u, 0x571EB0u, 0x571EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571EB8u;
label_571eb8:
    // 0x571eb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x571eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x571ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x571EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571EC0u;
        // 0x571ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571EC8u;
    // 0x571ec8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x571ec8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x571ecc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x571eccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x571ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x571ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x571ed4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x571ed4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x571ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571edc: 0x45010032  bc1t        . + 4 + (0x32 << 2)
    ctx->pc = 0x571EDCu;
    {
        const bool branch_taken_0x571edc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x571EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571EDCu;
        // 0x571ee0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571edc) {
            ctx->pc = 0x571FA8u;
            goto label_571fa8;
        }
    }
    ctx->pc = 0x571EE4u;
    // 0x571ee4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x571EE4u;
    {
        const bool branch_taken_0x571ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x571EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571EE4u;
        // 0x571ee8: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571ee4) {
            ctx->pc = 0x571F04u;
            goto label_571f04;
        }
    }
    ctx->pc = 0x571EECu;
    // 0x571eec: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x571EECu;
    {
        const bool branch_taken_0x571eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571EECu;
        // 0x571ef0: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571eec) {
            ctx->pc = 0x571FA8u;
            goto label_571fa8;
        }
    }
    ctx->pc = 0x571EF4u;
    // 0x571ef4: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x571EF4u;
    {
        const bool branch_taken_0x571ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x571ef4) {
            ctx->pc = 0x571EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x571EF4u;
            // 0x571ef8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571FACu;
            goto label_571fac;
        }
    }
    ctx->pc = 0x571EFCu;
    // 0x571efc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x571EFCu;
    {
        const bool branch_taken_0x571efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571EFCu;
        // 0x571f00: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571efc) {
            ctx->pc = 0x571F24u;
            goto label_571f24;
        }
    }
    ctx->pc = 0x571F04u;
label_571f04:
    // 0x571f04: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x571F04u;
    SET_GPR_U32(ctx, 31, 0x571F0Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x571F04u, 0x571F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571F0Cu;
label_571f0c:
    // 0x571f0c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x571f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x571f10: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x571F10u;
    {
        const bool branch_taken_0x571f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x571F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571F10u;
        // 0x571f14: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571f10) {
            ctx->pc = 0x571F20u;
            goto label_571f20;
        }
    }
    ctx->pc = 0x571F18u;
    // 0x571f18: 0x240200b5  addiu       $v0, $zero, 0xB5
    ctx->pc = 0x571f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x571f1c: 0xa462010c  sh          $v0, 0x10C($v1)
    ctx->pc = 0x571f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 268), (uint16_t)GPR_U32(ctx, 2));
label_571f20:
    // 0x571f20: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x571f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_571f24:
    // 0x571f24: 0x9062010e  lbu         $v0, 0x10E($v1)
    ctx->pc = 0x571f24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 270)));
    // 0x571f28: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x571F28u;
    {
        const bool branch_taken_0x571f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x571f28) {
            ctx->pc = 0x571F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x571F28u;
            // 0x571f2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571FACu;
            goto label_571fac;
        }
    }
    ctx->pc = 0x571F30u;
    // 0x571f30: 0x8462010c  lh          $v0, 0x10C($v1)
    ctx->pc = 0x571f30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x571f34: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x571f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x571f38: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x571F38u;
    {
        const bool branch_taken_0x571f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x571f38) {
            ctx->pc = 0x571F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x571F38u;
            // 0x571f3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571FACu;
            goto label_571fac;
        }
    }
    ctx->pc = 0x571F40u;
    // 0x571f40: 0x240200b5  addiu       $v0, $zero, 0xB5
    ctx->pc = 0x571f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x571f44: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x571F44u;
    {
        const bool branch_taken_0x571f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x571F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571F44u;
        // 0x571f48: 0xa462010c  sh          $v0, 0x10C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 268), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571f44) {
            ctx->pc = 0x571F74u;
            goto label_571f74;
        }
    }
    ctx->pc = 0x571F4Cu;
    // 0x571f4c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571F4Cu;
    SET_GPR_U32(ctx, 31, 0x571F54u);
    ctx->pc = 0x571F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571F4Cu;
    // 0x571f50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571F4Cu, 0x571F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571F54u;
label_571f54:
    // 0x571f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x571f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571f58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x571f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x571f5c: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x571F5Cu;
    {
        const bool branch_taken_0x571f5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x571f5c) {
            ctx->pc = 0x571F7Cu;
            goto label_571f7c;
        }
    }
    ctx->pc = 0x571F64u;
    // 0x571f64: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571F64u;
    SET_GPR_U32(ctx, 31, 0x571F6Cu);
    ctx->pc = 0x571F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571F64u;
    // 0x571f68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571F64u, 0x571F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571F6Cu;
label_571f6c:
    // 0x571f6c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x571F6Cu;
    {
        const bool branch_taken_0x571f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x571f6c) {
            ctx->pc = 0x571F7Cu;
            goto label_571f7c;
        }
    }
    ctx->pc = 0x571F74u;
label_571f74:
    // 0x571f74: 0xc15c708  jal         func_571C20
    ctx->pc = 0x571F74u;
    SET_GPR_U32(ctx, 31, 0x571F7Cu);
    ctx->pc = 0x571C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571C20u, 0x571F74u, 0x571F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571F7Cu;
label_571f7c:
    // 0x571f7c: 0xc15c782  jal         func_571E08
    ctx->pc = 0x571F7Cu;
    SET_GPR_U32(ctx, 31, 0x571F84u);
    ctx->pc = 0x571E08u;
    goto label_571e08;
    ctx->pc = 0x571F84u;
label_571f84:
    // 0x571f84: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x571F84u;
    SET_GPR_U32(ctx, 31, 0x571F8Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x571F84u, 0x571F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571F8Cu;
label_571f8c:
    // 0x571f8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x571f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571f90: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x571F90u;
    {
        const bool branch_taken_0x571f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x571F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571F90u;
        // 0x571f94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571f90) {
            ctx->pc = 0x571FACu;
            goto label_571fac;
        }
    }
    ctx->pc = 0x571F98u;
    // 0x571f98: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x571F98u;
    SET_GPR_U32(ctx, 31, 0x571FA0u);
    ctx->pc = 0x571F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571F98u;
    // 0x571f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x571F98u, 0x571FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571FA0u;
label_571fa0:
    // 0x571fa0: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x571FA0u;
    SET_GPR_U32(ctx, 31, 0x571FA8u);
    ctx->pc = 0x571FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571FA0u;
    // 0x571fa4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x571FA0u, 0x571FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571FA8u;
label_571fa8:
    // 0x571fa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x571fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_571fac:
    // 0x571fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x571FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571FB0u;
        // 0x571fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571FB8u;
}
