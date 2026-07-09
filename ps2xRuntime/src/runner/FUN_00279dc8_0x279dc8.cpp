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

// Function: FUN_00279dc8
// Address: 0x279dc8 - 0x279ff0
void FUN_00279dc8_0x279dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279dc8_0x279dc8");
#endif

    switch (ctx->pc) {
        case 0x279e1cu: goto label_279e1c;
        case 0x279e2cu: goto label_279e2c;
        case 0x279e3cu: goto label_279e3c;
        case 0x279e4cu: goto label_279e4c;
        case 0x279e68u: goto label_279e68;
        case 0x279e78u: goto label_279e78;
        case 0x279e88u: goto label_279e88;
        case 0x279e90u: goto label_279e90;
        case 0x279ec8u: goto label_279ec8;
        case 0x279eecu: goto label_279eec;
        case 0x279efcu: goto label_279efc;
        case 0x279f10u: goto label_279f10;
        case 0x279f24u: goto label_279f24;
        case 0x279f34u: goto label_279f34;
        case 0x279f44u: goto label_279f44;
        case 0x279f58u: goto label_279f58;
        case 0x279f7cu: goto label_279f7c;
        case 0x279f9cu: goto label_279f9c;
        case 0x279fc4u: goto label_279fc4;
        case 0x279fd8u: goto label_279fd8;
        default: break;
    }

    ctx->pc = 0x279dc8u;

    // 0x279dc8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x279dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x279dcc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x279dccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x279dd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x279dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x279dd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x279dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x279dd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x279dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x279ddc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x279ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x279de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x279de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x279de4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x279de4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279de8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x279de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279dec: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x279decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x279df0: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x279DF0u;
    {
        const bool branch_taken_0x279df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279DF0u;
        // 0x279df4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279df0) {
            ctx->pc = 0x279FCCu;
            goto label_279fcc;
        }
    }
    ctx->pc = 0x279DF8u;
    // 0x279df8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x279df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x279dfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x279dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x279e00: 0x24420880  addiu       $v0, $v0, 0x880
    ctx->pc = 0x279e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2176));
    // 0x279e04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x279e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x279e08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x279e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x279e0c: 0x800008  jr          $a0
    ctx->pc = 0x279E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x279E14u: goto label_279e14;
            case 0x279E24u: goto label_279e24;
            case 0x279E34u: goto label_279e34;
            case 0x279E44u: goto label_279e44;
            case 0x279E54u: goto label_279e54;
            case 0x279E70u: goto label_279e70;
            case 0x279EA0u: goto label_279ea0;
            case 0x279ED0u: goto label_279ed0;
            case 0x279EF4u: goto label_279ef4;
            case 0x279F04u: goto label_279f04;
            case 0x279F18u: goto label_279f18;
            case 0x279F2Cu: goto label_279f2c;
            case 0x279F3Cu: goto label_279f3c;
            case 0x279F60u: goto label_279f60;
            case 0x279F84u: goto label_279f84;
            case 0x279FA4u: goto label_279fa4;
            case 0x279FB4u: goto label_279fb4;
            case 0x279FBCu: goto label_279fbc;
            case 0x279FCCu: goto label_279fcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279E0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x279E14u;
label_279e14:
    // 0x279e14: 0xc09d9f4  jal         func_2767D0
    ctx->pc = 0x279E14u;
    SET_GPR_U32(ctx, 31, 0x279E1Cu);
    ctx->pc = 0x2767D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2767D0u, 0x279E14u, 0x279E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E1Cu;
label_279e1c:
    // 0x279e1c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x279E1Cu;
    {
        const bool branch_taken_0x279e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279e1c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279E24u;
label_279e24:
    // 0x279e24: 0xc09db3e  jal         func_276CF8
    ctx->pc = 0x279E24u;
    SET_GPR_U32(ctx, 31, 0x279E2Cu);
    ctx->pc = 0x276CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276CF8u, 0x279E24u, 0x279E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E2Cu;
label_279e2c:
    // 0x279e2c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x279E2Cu;
    {
        const bool branch_taken_0x279e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279e2c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279E34u;
label_279e34:
    // 0x279e34: 0xc09e190  jal         func_278640
    ctx->pc = 0x279E34u;
    SET_GPR_U32(ctx, 31, 0x279E3Cu);
    ctx->pc = 0x278640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278640u, 0x279E34u, 0x279E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E3Cu;
label_279e3c:
    // 0x279e3c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x279E3Cu;
    {
        const bool branch_taken_0x279e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279E3Cu;
        // 0x279e40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279e3c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279E44u;
label_279e44:
    // 0x279e44: 0xc09e2c8  jal         func_278B20
    ctx->pc = 0x279E44u;
    SET_GPR_U32(ctx, 31, 0x279E4Cu);
    ctx->pc = 0x279E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279E44u;
    // 0x279e48: 0x91240000  lbu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B20u, 0x279E44u, 0x279E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E4Cu;
label_279e4c:
    // 0x279e4c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x279E4Cu;
    {
        const bool branch_taken_0x279e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279e4c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279E54u;
label_279e54:
    // 0x279e54: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x279e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x279e58: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x279e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x279e5c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x279e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x279e60: 0xc1b76d0  jal         func_6DDB40
    ctx->pc = 0x279E60u;
    SET_GPR_U32(ctx, 31, 0x279E68u);
    ctx->pc = 0x279E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279E60u;
    // 0x279e64: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDB40u, 0x279E60u, 0x279E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E68u;
label_279e68:
    // 0x279e68: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x279E68u;
    {
        const bool branch_taken_0x279e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279e68) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279E70u;
label_279e70:
    // 0x279e70: 0xc09e6b4  jal         func_279AD0
    ctx->pc = 0x279E70u;
    SET_GPR_U32(ctx, 31, 0x279E78u);
    ctx->pc = 0x279AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD0u, 0x279E70u, 0x279E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E78u;
label_279e78:
    // 0x279e78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x279E78u;
    {
        const bool branch_taken_0x279e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279E78u;
        // 0x279e7c: 0x8f82f148  lw          $v0, -0xEB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279e78) {
            ctx->pc = 0x279E98u;
            goto label_279e98;
        }
    }
    ctx->pc = 0x279E80u;
    // 0x279e80: 0xc09e602  jal         func_279808
    ctx->pc = 0x279E80u;
    SET_GPR_U32(ctx, 31, 0x279E88u);
    ctx->pc = 0x279808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279808u, 0x279E80u, 0x279E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E88u;
label_279e88:
    // 0x279e88: 0xc09e6a2  jal         func_279A88
    ctx->pc = 0x279E88u;
    SET_GPR_U32(ctx, 31, 0x279E90u);
    ctx->pc = 0x279E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279E88u;
    // 0x279e8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279A88u, 0x279E88u, 0x279E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E90u;
label_279e90:
    // 0x279e90: 0xaf82f148  sw          $v0, -0xEB8($gp)
    ctx->pc = 0x279e90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963528), GPR_U32(ctx, 2));
    // 0x279e94: 0x8f82f148  lw          $v0, -0xEB8($gp)
    ctx->pc = 0x279e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963528)));
label_279e98:
    // 0x279e98: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x279E98u;
    {
        const bool branch_taken_0x279e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279E98u;
        // 0x279e9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279e98) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279EA0u;
label_279ea0:
    // 0x279ea0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x279ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279ea4: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x279ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x279ea8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x279ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x279eac: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x279eacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x279eb0: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x279eb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x279eb4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x279eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x279eb8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x279eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x279ebc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x279ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x279ec0: 0xc09e36e  jal         func_278DB8
    ctx->pc = 0x279EC0u;
    SET_GPR_U32(ctx, 31, 0x279EC8u);
    ctx->pc = 0x279EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279EC0u;
    // 0x279ec4: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278DB8u, 0x279EC0u, 0x279EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279EC8u;
label_279ec8:
    // 0x279ec8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x279EC8u;
    {
        const bool branch_taken_0x279ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279EC8u;
        // 0x279ecc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279ec8) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279ED0u;
label_279ed0:
    // 0x279ed0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x279ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x279ed4: 0x91250004  lbu         $a1, 0x4($t1)
    ctx->pc = 0x279ed4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279ed8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x279ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x279edc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x279edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x279ee0: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x279ee0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x279ee4: 0xc09e3f6  jal         func_278FD8
    ctx->pc = 0x279EE4u;
    SET_GPR_U32(ctx, 31, 0x279EECu);
    ctx->pc = 0x279EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279EE4u;
    // 0x279ee8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278FD8u, 0x279EE4u, 0x279EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279EECu;
label_279eec:
    // 0x279eec: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x279EECu;
    {
        const bool branch_taken_0x279eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279eec) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279EF4u;
label_279ef4:
    // 0x279ef4: 0xc09e6da  jal         func_279B68
    ctx->pc = 0x279EF4u;
    SET_GPR_U32(ctx, 31, 0x279EFCu);
    ctx->pc = 0x279EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279EF4u;
    // 0x279ef8: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279B68u, 0x279EF4u, 0x279EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279EFCu;
label_279efc:
    // 0x279efc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x279EFCu;
    {
        const bool branch_taken_0x279efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279EFCu;
        // 0x279f00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279efc) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F04u;
label_279f04:
    // 0x279f04: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x279f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279f08: 0xc09e6ea  jal         func_279BA8
    ctx->pc = 0x279F08u;
    SET_GPR_U32(ctx, 31, 0x279F10u);
    ctx->pc = 0x279F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F08u;
    // 0x279f0c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279BA8u, 0x279F08u, 0x279F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F10u;
label_279f10:
    // 0x279f10: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x279F10u;
    {
        const bool branch_taken_0x279f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F10u;
        // 0x279f14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f10) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F18u;
label_279f18:
    // 0x279f18: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x279f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279f1c: 0xc09e756  jal         func_279D58
    ctx->pc = 0x279F1Cu;
    SET_GPR_U32(ctx, 31, 0x279F24u);
    ctx->pc = 0x279F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F1Cu;
    // 0x279f20: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279D58u, 0x279F1Cu, 0x279F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F24u;
label_279f24:
    // 0x279f24: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x279F24u;
    {
        const bool branch_taken_0x279f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F24u;
        // 0x279f28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f24) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F2Cu;
label_279f2c:
    // 0x279f2c: 0xc062ea0  jal         func_18BA80
    ctx->pc = 0x279F2Cu;
    SET_GPR_U32(ctx, 31, 0x279F34u);
    ctx->pc = 0x18BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA80u, 0x279F2Cu, 0x279F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F34u;
label_279f34:
    // 0x279f34: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x279F34u;
    {
        const bool branch_taken_0x279f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279f34) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F3Cu;
label_279f3c:
    // 0x279f3c: 0xc0b1c20  jal         func_2C7080
    ctx->pc = 0x279F3Cu;
    SET_GPR_U32(ctx, 31, 0x279F44u);
    ctx->pc = 0x2C7080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7080u, 0x279F3Cu, 0x279F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F44u;
label_279f44:
    // 0x279f44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x279f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279f48: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x279F48u;
    {
        const bool branch_taken_0x279f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x279F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F48u;
        // 0x279f4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f48) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F50u;
    // 0x279f50: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x279F50u;
    SET_GPR_U32(ctx, 31, 0x279F58u);
    ctx->pc = 0x279F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F50u;
    // 0x279f54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x279F50u, 0x279F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F58u;
label_279f58:
    // 0x279f58: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x279F58u;
    {
        const bool branch_taken_0x279f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279f58) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F60u;
label_279f60:
    // 0x279f60: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x279f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x279f64: 0x91250000  lbu         $a1, 0x0($t1)
    ctx->pc = 0x279f64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x279f68: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x279f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x279f6c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x279f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x279f70: 0x8d240004  lw          $a0, 0x4($t1)
    ctx->pc = 0x279f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279f74: 0xc09e57e  jal         func_2795F8
    ctx->pc = 0x279F74u;
    SET_GPR_U32(ctx, 31, 0x279F7Cu);
    ctx->pc = 0x279F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F74u;
    // 0x279f78: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2795F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2795F8u, 0x279F74u, 0x279F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F7Cu;
label_279f7c:
    // 0x279f7c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x279F7Cu;
    {
        const bool branch_taken_0x279f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F7Cu;
        // 0x279f80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f7c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279F84u;
label_279f84:
    // 0x279f84: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x279f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x279f88: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x279f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x279f8c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x279f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x279f90: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x279f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x279f94: 0xc09e5b4  jal         func_2796D0
    ctx->pc = 0x279F94u;
    SET_GPR_U32(ctx, 31, 0x279F9Cu);
    ctx->pc = 0x279F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F94u;
    // 0x279f98: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2796D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2796D0u, 0x279F94u, 0x279F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F9Cu;
label_279f9c:
    // 0x279f9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x279F9Cu;
    {
        const bool branch_taken_0x279f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F9Cu;
        // 0x279fa0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f9c) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279FA4u;
label_279fa4:
    // 0x279fa4: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x279fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x279fa8: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x279fa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x279fac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x279FACu;
    {
        const bool branch_taken_0x279fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279FACu;
        // 0x279fb0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279fac) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279FB4u;
label_279fb4:
    // 0x279fb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x279FB4u;
    {
        const bool branch_taken_0x279fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279FB4u;
        // 0x279fb8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279fb4) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279FBCu;
label_279fbc:
    // 0x279fbc: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x279FBCu;
    SET_GPR_U32(ctx, 31, 0x279FC4u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x279FBCu, 0x279FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279FC4u;
label_279fc4:
    // 0x279fc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x279FC4u;
    {
        const bool branch_taken_0x279fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x279fc4) {
            ctx->pc = 0x279FD0u;
            goto label_279fd0;
        }
    }
    ctx->pc = 0x279FCCu;
label_279fcc:
    // 0x279fcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x279fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_279fd0:
    // 0x279fd0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x279FD0u;
    SET_GPR_U32(ctx, 31, 0x279FD8u);
    ctx->pc = 0x279FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279FD0u;
    // 0x279fd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x279FD0u, 0x279FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279FD8u;
label_279fd8:
    // 0x279fd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x279fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279fdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x279fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279fe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x279fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x279fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x279FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279FE8u;
        // 0x279fec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279FF0u;
}
