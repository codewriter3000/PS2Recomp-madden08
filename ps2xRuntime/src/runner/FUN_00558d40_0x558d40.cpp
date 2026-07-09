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

// Function: FUN_00558d40
// Address: 0x558d40 - 0x558fdc
void FUN_00558d40_0x558d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558d40_0x558d40");
#endif

    switch (ctx->pc) {
        case 0x558d80u: goto label_558d80;
        case 0x558d88u: goto label_558d88;
        case 0x558d98u: goto label_558d98;
        case 0x558da0u: goto label_558da0;
        case 0x558da8u: goto label_558da8;
        case 0x558db0u: goto label_558db0;
        case 0x558db8u: goto label_558db8;
        case 0x558dc0u: goto label_558dc0;
        case 0x558dc8u: goto label_558dc8;
        case 0x558dd0u: goto label_558dd0;
        case 0x558dd8u: goto label_558dd8;
        case 0x558de4u: goto label_558de4;
        case 0x558df0u: goto label_558df0;
        case 0x558e08u: goto label_558e08;
        case 0x558e24u: goto label_558e24;
        case 0x558e34u: goto label_558e34;
        case 0x558e3cu: goto label_558e3c;
        case 0x558e54u: goto label_558e54;
        case 0x558e5cu: goto label_558e5c;
        case 0x558e64u: goto label_558e64;
        case 0x558e70u: goto label_558e70;
        case 0x558e84u: goto label_558e84;
        case 0x558eb0u: goto label_558eb0;
        case 0x558eb8u: goto label_558eb8;
        case 0x558eecu: goto label_558eec;
        case 0x558f10u: goto label_558f10;
        case 0x558f24u: goto label_558f24;
        case 0x558f34u: goto label_558f34;
        case 0x558f48u: goto label_558f48;
        default: break;
    }

    ctx->pc = 0x558d40u;

    // 0x558d40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x558d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x558d44: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x558d44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x558d48: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x558d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x558d4c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x558d4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x558d50: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x558d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x558d54: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x558d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x558d58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x558d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x558d5c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x558d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x558d60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x558d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x558d64: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x558d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x558d68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x558d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x558d6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x558d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x558d70: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x558d70u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x558d74: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x558d74u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x558d78: 0xc1877da  jal         func_61DF68
    ctx->pc = 0x558D78u;
    SET_GPR_U32(ctx, 31, 0x558D80u);
    ctx->pc = 0x558D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D78u;
    // 0x558d7c: 0xe7b500b8  swc1        $f21, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DF68u, 0x558D78u, 0x558D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D80u;
label_558d80:
    // 0x558d80: 0xc1a0524  jal         func_681490
    ctx->pc = 0x558D80u;
    SET_GPR_U32(ctx, 31, 0x558D88u);
    ctx->pc = 0x681490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681490u, 0x558D80u, 0x558D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D88u;
label_558d88:
    // 0x558d88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558D88u;
    {
        const bool branch_taken_0x558d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x558d88) {
            ctx->pc = 0x558D98u;
            goto label_558d98;
        }
    }
    ctx->pc = 0x558D90u;
    // 0x558d90: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x558D90u;
    SET_GPR_U32(ctx, 31, 0x558D98u);
    ctx->pc = 0x558D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D90u;
    // 0x558d94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x558D90u, 0x558D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558D98u;
label_558d98:
    // 0x558d98: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x558D98u;
    SET_GPR_U32(ctx, 31, 0x558DA0u);
    ctx->pc = 0x558D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558D98u;
    // 0x558d9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x558D98u, 0x558DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DA0u;
label_558da0:
    // 0x558da0: 0xc18a810  jal         func_62A040
    ctx->pc = 0x558DA0u;
    SET_GPR_U32(ctx, 31, 0x558DA8u);
    ctx->pc = 0x558DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DA0u;
    // 0x558da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A040u, 0x558DA0u, 0x558DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DA8u;
label_558da8:
    // 0x558da8: 0xc1892d0  jal         func_624B40
    ctx->pc = 0x558DA8u;
    SET_GPR_U32(ctx, 31, 0x558DB0u);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x558DA8u, 0x558DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DB0u;
label_558db0:
    // 0x558db0: 0xc189460  jal         func_625180
    ctx->pc = 0x558DB0u;
    SET_GPR_U32(ctx, 31, 0x558DB8u);
    ctx->pc = 0x625180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625180u, 0x558DB0u, 0x558DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DB8u;
label_558db8:
    // 0x558db8: 0xc18355a  jal         func_60D568
    ctx->pc = 0x558DB8u;
    SET_GPR_U32(ctx, 31, 0x558DC0u);
    ctx->pc = 0x60D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D568u, 0x558DB8u, 0x558DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DC0u;
label_558dc0:
    // 0x558dc0: 0xc18604a  jal         func_618128
    ctx->pc = 0x558DC0u;
    SET_GPR_U32(ctx, 31, 0x558DC8u);
    ctx->pc = 0x618128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618128u, 0x558DC0u, 0x558DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DC8u;
label_558dc8:
    // 0x558dc8: 0xc147480  jal         func_51D200
    ctx->pc = 0x558DC8u;
    SET_GPR_U32(ctx, 31, 0x558DD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x558DC8u, 0x558DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DD0u;
label_558dd0:
    // 0x558dd0: 0xc173b74  jal         func_5CEDD0
    ctx->pc = 0x558DD0u;
    SET_GPR_U32(ctx, 31, 0x558DD8u);
    ctx->pc = 0x558DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DD0u;
    // 0x558dd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEDD0u, 0x558DD0u, 0x558DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DD8u;
label_558dd8:
    // 0x558dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ddc: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x558DDCu;
    SET_GPR_U32(ctx, 31, 0x558DE4u);
    ctx->pc = 0x558DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DDCu;
    // 0x558de0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x558DDCu, 0x558DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DE4u;
label_558de4:
    // 0x558de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558de8: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x558DE8u;
    SET_GPR_U32(ctx, 31, 0x558DF0u);
    ctx->pc = 0x558DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558DE8u;
    // 0x558dec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x558DE8u, 0x558DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558DF0u;
label_558df0:
    // 0x558df0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x558df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x558df4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x558df4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x558df8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x558DF8u;
    {
        const bool branch_taken_0x558df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558DF8u;
        // 0x558dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558df8) {
            ctx->pc = 0x558E10u;
            goto label_558e10;
        }
    }
    ctx->pc = 0x558E00u;
    // 0x558e00: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x558E00u;
    SET_GPR_U32(ctx, 31, 0x558E08u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x558E00u, 0x558E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E08u;
label_558e08:
    // 0x558e08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x558E08u;
    {
        const bool branch_taken_0x558e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E08u;
        // 0x558e0c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e08) {
            ctx->pc = 0x558E14u;
            goto label_558e14;
        }
    }
    ctx->pc = 0x558E10u;
label_558e10:
    // 0x558e10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x558e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_558e14:
    // 0x558e14: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x558E14u;
    {
        const bool branch_taken_0x558e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x558E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E14u;
        // 0x558e18: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e14) {
            ctx->pc = 0x558E44u;
            goto label_558e44;
        }
    }
    ctx->pc = 0x558E1Cu;
    // 0x558e1c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x558E1Cu;
    SET_GPR_U32(ctx, 31, 0x558E24u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x558E1Cu, 0x558E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E24u;
label_558e24:
    // 0x558e24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x558E24u;
    {
        const bool branch_taken_0x558e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E24u;
        // 0x558e28: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e24) {
            ctx->pc = 0x558E44u;
            goto label_558e44;
        }
    }
    ctx->pc = 0x558E2Cu;
    // 0x558e2c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x558E2Cu;
    SET_GPR_U32(ctx, 31, 0x558E34u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x558E2Cu, 0x558E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E34u;
label_558e34:
    // 0x558e34: 0xc1490e0  jal         func_524380
    ctx->pc = 0x558E34u;
    SET_GPR_U32(ctx, 31, 0x558E3Cu);
    ctx->pc = 0x558E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E34u;
    // 0x558e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524380u, 0x558E34u, 0x558E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E3Cu;
label_558e3c:
    // 0x558e3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x558e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x558e40: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x558e40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_558e44:
    // 0x558e44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558E44u;
    {
        const bool branch_taken_0x558e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x558e44) {
            ctx->pc = 0x558E54u;
            goto label_558e54;
        }
    }
    ctx->pc = 0x558E4Cu;
    // 0x558e4c: 0xc18cd20  jal         func_633480
    ctx->pc = 0x558E4Cu;
    SET_GPR_U32(ctx, 31, 0x558E54u);
    ctx->pc = 0x633480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633480u, 0x558E4Cu, 0x558E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E54u;
label_558e54:
    // 0x558e54: 0xc14fe74  jal         func_53F9D0
    ctx->pc = 0x558E54u;
    SET_GPR_U32(ctx, 31, 0x558E5Cu);
    ctx->pc = 0x53F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F9D0u, 0x558E54u, 0x558E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E5Cu;
label_558e5c:
    // 0x558e5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x558E5Cu;
    SET_GPR_U32(ctx, 31, 0x558E64u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x558E5Cu, 0x558E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E64u;
label_558e64:
    // 0x558e64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x558e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558e68: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x558E68u;
    SET_GPR_U32(ctx, 31, 0x558E70u);
    ctx->pc = 0x558E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E68u;
    // 0x558e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x558E68u, 0x558E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E70u;
label_558e70:
    // 0x558e70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x558e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x558e74: 0x1443004b  bne         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x558E74u;
    {
        const bool branch_taken_0x558e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558E74u;
        // 0x558e78: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558e74) {
            ctx->pc = 0x558FA4u;
            goto label_558fa4;
        }
    }
    ctx->pc = 0x558E7Cu;
    // 0x558e7c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x558E7Cu;
    SET_GPR_U32(ctx, 31, 0x558E84u);
    ctx->pc = 0x558E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558E7Cu;
    // 0x558e80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x558E7Cu, 0x558E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558E84u;
label_558e84:
    // 0x558e84: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x558e84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x558e88: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x558e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x558e8c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x558e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x558e90: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x558e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558e94: 0x3c013e02  lui         $at, 0x3E02
    ctx->pc = 0x558e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15874 << 16));
    // 0x558e98: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x558e98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x558e9c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x558e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x558ea0: 0x3c170100  lui         $s7, 0x100
    ctx->pc = 0x558ea0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)256 << 16));
    // 0x558ea4: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x558ea4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x558ea8: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x558ea8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x558eac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x558eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_558eb0:
    // 0x558eb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x558EB0u;
    SET_GPR_U32(ctx, 31, 0x558EB8u);
    ctx->pc = 0x558EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558EB0u;
    // 0x558eb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x558EB0u, 0x558EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558EB8u;
label_558eb8:
    // 0x558eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x558eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ebc: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x558ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558ec0: 0x46170036  c.le.s      $f0, $f23
    ctx->pc = 0x558ec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558ec4: 0x0  nop
    ctx->pc = 0x558ec4u;
    // NOP
    // 0x558ec8: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x558EC8u;
    {
        const bool branch_taken_0x558ec8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x558ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558EC8u;
        // 0x558ecc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558ec8) {
            ctx->pc = 0x558F90u;
            goto label_558f90;
        }
    }
    ctx->pc = 0x558ED0u;
    // 0x558ed0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x558ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558ed4: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x558ed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558ed8: 0x0  nop
    ctx->pc = 0x558ed8u;
    // NOP
    // 0x558edc: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x558EDCu;
    {
        const bool branch_taken_0x558edc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x558edc) {
            ctx->pc = 0x558EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558EDCu;
            // 0x558ee0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F94u;
            goto label_558f94;
        }
    }
    ctx->pc = 0x558EE4u;
    // 0x558ee4: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x558EE4u;
    SET_GPR_U32(ctx, 31, 0x558EECu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x558EE4u, 0x558EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558EECu;
label_558eec:
    // 0x558eec: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x558EECu;
    {
        const bool branch_taken_0x558eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558EECu;
        // 0x558ef0: 0x26c56738  addiu       $a1, $s6, 0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 26424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558eec) {
            ctx->pc = 0x558F8Cu;
            goto label_558f8c;
        }
    }
    ctx->pc = 0x558EF4u;
    // 0x558ef4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x558ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x558ef8: 0xc6000310  lwc1        $f0, 0x310($s0)
    ctx->pc = 0x558ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558efc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x558efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f00: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x558f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x558f04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x558f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f08: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x558F08u;
    SET_GPR_U32(ctx, 31, 0x558F10u);
    ctx->pc = 0x558F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F08u;
    // 0x558f0c: 0x46150502  mul.s       $f20, $f0, $f21 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x558F08u, 0x558F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F10u;
label_558f10:
    // 0x558f10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x558f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x558f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f1c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x558F1Cu;
    SET_GPR_U32(ctx, 31, 0x558F24u);
    ctx->pc = 0x558F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F1Cu;
    // 0x558f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x558F1Cu, 0x558F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F24u;
label_558f24:
    // 0x558f24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x558f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x558f28: 0x26a56740  addiu       $a1, $s5, 0x6740
    ctx->pc = 0x558f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 26432));
    // 0x558f2c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x558F2Cu;
    SET_GPR_U32(ctx, 31, 0x558F34u);
    ctx->pc = 0x558F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F2Cu;
    // 0x558f30: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x558F2Cu, 0x558F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F34u;
label_558f34:
    // 0x558f34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x558f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558f3c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x558f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x558f40: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x558F40u;
    SET_GPR_U32(ctx, 31, 0x558F48u);
    ctx->pc = 0x558F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558F40u;
    // 0x558f44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x558F40u, 0x558F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558F48u;
label_558f48:
    // 0x558f48: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x558f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558f4c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x558f4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558f50: 0x0  nop
    ctx->pc = 0x558f50u;
    // NOP
    // 0x558f54: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x558F54u;
    {
        const bool branch_taken_0x558f54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x558f54) {
            ctx->pc = 0x558F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F54u;
            // 0x558f58: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F5Cu;
            goto label_558f5c;
        }
    }
    ctx->pc = 0x558F5Cu;
label_558f5c:
    // 0x558f5c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x558f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x558f60: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x558f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x558f64: 0x0  nop
    ctx->pc = 0x558f64u;
    // NOP
    // 0x558f68: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x558F68u;
    {
        const bool branch_taken_0x558f68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x558f68) {
            ctx->pc = 0x558F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F68u;
            // 0x558f6c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F70u;
            goto label_558f70;
        }
    }
    ctx->pc = 0x558F70u;
label_558f70:
    // 0x558f70: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x558F70u;
    {
        const bool branch_taken_0x558f70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x558f70) {
            ctx->pc = 0x558F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558F70u;
            // 0x558f74: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558F84u;
            goto label_558f84;
        }
    }
    ctx->pc = 0x558F78u;
    // 0x558f78: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x558F78u;
    {
        const bool branch_taken_0x558f78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x558F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558F78u;
        // 0x558f7c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558f78) {
            ctx->pc = 0x558F90u;
            goto label_558f90;
        }
    }
    ctx->pc = 0x558F80u;
    // 0x558f80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x558f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_558f84:
    // 0x558f84: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x558f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x558f88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x558f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_558f8c:
    // 0x558f8c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x558f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_558f90:
    // 0x558f90: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x558f90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_558f94:
    // 0x558f94: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x558f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x558f98: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x558F98u;
    {
        const bool branch_taken_0x558f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x558F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558F98u;
        // 0x558f9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558f98) {
            ctx->pc = 0x558EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_558eb0;
        }
    }
    ctx->pc = 0x558FA0u;
    // 0x558fa0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x558fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_558fa4:
    // 0x558fa4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x558fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x558fa8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x558fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x558fac: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x558facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x558fb0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x558fb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x558fb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x558fb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x558fb8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x558fb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x558fbc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x558fbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x558fc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x558fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x558fc4: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x558fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x558fc8: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x558fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x558fcc: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x558fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x558fd0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x558fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x558fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x558FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558FD4u;
        // 0x558fd8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558FDCu;
}
