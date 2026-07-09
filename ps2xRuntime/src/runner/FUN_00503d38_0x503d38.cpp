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

// Function: FUN_00503d38
// Address: 0x503d38 - 0x503eb8
void FUN_00503d38_0x503d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503d38_0x503d38");
#endif

    switch (ctx->pc) {
        case 0x503d68u: goto label_503d68;
        case 0x503d80u: goto label_503d80;
        case 0x503da0u: goto label_503da0;
        case 0x503db8u: goto label_503db8;
        case 0x503dc8u: goto label_503dc8;
        case 0x503de0u: goto label_503de0;
        case 0x503df8u: goto label_503df8;
        case 0x503e00u: goto label_503e00;
        case 0x503e10u: goto label_503e10;
        case 0x503e24u: goto label_503e24;
        case 0x503e38u: goto label_503e38;
        case 0x503e40u: goto label_503e40;
        case 0x503e60u: goto label_503e60;
        case 0x503e68u: goto label_503e68;
        case 0x503e78u: goto label_503e78;
        case 0x503e80u: goto label_503e80;
        case 0x503e94u: goto label_503e94;
        case 0x503e9cu: goto label_503e9c;
        default: break;
    }

    ctx->pc = 0x503d38u;

    // 0x503d38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x503d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x503d3c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x503d3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x503d40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x503d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x503d44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x503d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x503d48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x503d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503d4c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x503d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x503d50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x503d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x503d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x503d58: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x503D58u;
    {
        const bool branch_taken_0x503d58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x503D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503D58u;
        // 0x503d5c: 0x30f200ff  andi        $s2, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x503d58) {
            ctx->pc = 0x503E08u;
            goto label_503e08;
        }
    }
    ctx->pc = 0x503D60u;
    // 0x503d60: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x503D60u;
    SET_GPR_U32(ctx, 31, 0x503D68u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x503D60u, 0x503D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503D68u;
label_503d68:
    // 0x503d68: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x503D68u;
    {
        const bool branch_taken_0x503d68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x503D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503D68u;
        // 0x503d6c: 0xac51011c  sw          $s1, 0x11C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 284), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503d68) {
            ctx->pc = 0x503D88u;
            goto label_503d88;
        }
    }
    ctx->pc = 0x503D70u;
    // 0x503d70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x503d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503d74: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x503d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x503d78: 0xc185da0  jal         func_617680
    ctx->pc = 0x503D78u;
    SET_GPR_U32(ctx, 31, 0x503D80u);
    ctx->pc = 0x503D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503D78u;
    // 0x503d7c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x503D78u, 0x503D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503D80u;
label_503d80:
    // 0x503d80: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x503D80u;
    {
        const bool branch_taken_0x503d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x503d80) {
            ctx->pc = 0x503E94u;
            goto label_503e94;
        }
    }
    ctx->pc = 0x503D88u;
label_503d88:
    // 0x503d88: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x503d88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x503d8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x503d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x503d90: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x503D90u;
    {
        const bool branch_taken_0x503d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x503D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503D90u;
        // 0x503d94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503d90) {
            ctx->pc = 0x503DBCu;
            goto label_503dbc;
        }
    }
    ctx->pc = 0x503D98u;
    // 0x503d98: 0xc147480  jal         func_51D200
    ctx->pc = 0x503D98u;
    SET_GPR_U32(ctx, 31, 0x503DA0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x503D98u, 0x503DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503DA0u;
label_503da0:
    // 0x503da0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x503DA0u;
    {
        const bool branch_taken_0x503da0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x503DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503DA0u;
        // 0x503da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503da0) {
            ctx->pc = 0x503DBCu;
            goto label_503dbc;
        }
    }
    ctx->pc = 0x503DA8u;
    // 0x503da8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x503da8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x503dac: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x503dacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
    // 0x503db0: 0xc15d354  jal         func_574D50
    ctx->pc = 0x503DB0u;
    SET_GPR_U32(ctx, 31, 0x503DB8u);
    ctx->pc = 0x503DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503DB0u;
    // 0x503db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x503DB0u, 0x503DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503DB8u;
label_503db8:
    // 0x503db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x503db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_503dbc:
    // 0x503dbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x503dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503dc0: 0xc185da0  jal         func_617680
    ctx->pc = 0x503DC0u;
    SET_GPR_U32(ctx, 31, 0x503DC8u);
    ctx->pc = 0x503DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503DC0u;
    // 0x503dc4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x503DC0u, 0x503DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503DC8u;
label_503dc8:
    // 0x503dc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x503dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503dcc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x503dccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x503dd0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x503dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x503dd4: 0x24c701b0  addiu       $a3, $a2, 0x1B0
    ctx->pc = 0x503dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x503dd8: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x503DD8u;
    SET_GPR_U32(ctx, 31, 0x503DE0u);
    ctx->pc = 0x503DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503DD8u;
    // 0x503ddc: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x503DD8u, 0x503DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503DE0u;
label_503de0:
    // 0x503de0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x503de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x503de4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x503de4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x503de8: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x503de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x503dec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x503decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503df0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x503DF0u;
    SET_GPR_U32(ctx, 31, 0x503DF8u);
    ctx->pc = 0x503DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503DF0u;
    // 0x503df4: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x503DF0u, 0x503DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503DF8u;
label_503df8:
    // 0x503df8: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x503DF8u;
    SET_GPR_U32(ctx, 31, 0x503E00u);
    ctx->pc = 0x503DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503DF8u;
    // 0x503dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x503DF8u, 0x503E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E00u;
label_503e00:
    // 0x503e00: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x503E00u;
    {
        const bool branch_taken_0x503e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x503e00) {
            ctx->pc = 0x503E94u;
            goto label_503e94;
        }
    }
    ctx->pc = 0x503E08u;
label_503e08:
    // 0x503e08: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x503E08u;
    SET_GPR_U32(ctx, 31, 0x503E10u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x503E08u, 0x503E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E10u;
label_503e10:
    // 0x503e10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x503E10u;
    {
        const bool branch_taken_0x503e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503E10u;
        // 0x503e14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503e10) {
            ctx->pc = 0x503E24u;
            goto label_503e24;
        }
    }
    ctx->pc = 0x503E18u;
    // 0x503e18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x503e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503e1c: 0xc185da0  jal         func_617680
    ctx->pc = 0x503E1Cu;
    SET_GPR_U32(ctx, 31, 0x503E24u);
    ctx->pc = 0x503E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E1Cu;
    // 0x503e20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x503E1Cu, 0x503E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E24u;
label_503e24:
    // 0x503e24: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x503E24u;
    {
        const bool branch_taken_0x503e24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x503E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503E24u;
        // 0x503e28: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503e24) {
            ctx->pc = 0x503E48u;
            goto label_503e48;
        }
    }
    ctx->pc = 0x503E2Cu;
    // 0x503e2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x503e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503e30: 0xc185da0  jal         func_617680
    ctx->pc = 0x503E30u;
    SET_GPR_U32(ctx, 31, 0x503E38u);
    ctx->pc = 0x503E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E30u;
    // 0x503e34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x503E30u, 0x503E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E38u;
label_503e38:
    // 0x503e38: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x503E38u;
    SET_GPR_U32(ctx, 31, 0x503E40u);
    ctx->pc = 0x503E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E38u;
    // 0x503e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x503E38u, 0x503E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E40u;
label_503e40:
    // 0x503e40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x503E40u;
    {
        const bool branch_taken_0x503e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x503e40) {
            ctx->pc = 0x503E78u;
            goto label_503e78;
        }
    }
    ctx->pc = 0x503E48u;
label_503e48:
    // 0x503e48: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x503e48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x503e4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x503e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x503e50: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x503E50u;
    {
        const bool branch_taken_0x503e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x503E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503E50u;
        // 0x503e54: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503e50) {
            ctx->pc = 0x503E60u;
            goto label_503e60;
        }
    }
    ctx->pc = 0x503E58u;
    // 0x503e58: 0xc15d354  jal         func_574D50
    ctx->pc = 0x503E58u;
    SET_GPR_U32(ctx, 31, 0x503E60u);
    ctx->pc = 0x503E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E58u;
    // 0x503e5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x503E58u, 0x503E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E60u;
label_503e60:
    // 0x503e60: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x503E60u;
    SET_GPR_U32(ctx, 31, 0x503E68u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x503E60u, 0x503E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E68u;
label_503e68:
    // 0x503e68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x503E68u;
    {
        const bool branch_taken_0x503e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x503e68) {
            ctx->pc = 0x503E78u;
            goto label_503e78;
        }
    }
    ctx->pc = 0x503E70u;
    // 0x503e70: 0xc186072  jal         func_6181C8
    ctx->pc = 0x503E70u;
    SET_GPR_U32(ctx, 31, 0x503E78u);
    ctx->pc = 0x6181C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181C8u, 0x503E70u, 0x503E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E78u;
label_503e78:
    // 0x503e78: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x503E78u;
    SET_GPR_U32(ctx, 31, 0x503E80u);
    ctx->pc = 0x503E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E78u;
    // 0x503e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x503E78u, 0x503E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E80u;
label_503e80:
    // 0x503e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x503e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503e84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x503e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503e88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x503e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503e8c: 0xc14105e  jal         func_504178
    ctx->pc = 0x503E8Cu;
    SET_GPR_U32(ctx, 31, 0x503E94u);
    ctx->pc = 0x503E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E8Cu;
    // 0x503e90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504178u, 0x503E8Cu, 0x503E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E94u;
label_503e94:
    // 0x503e94: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x503E94u;
    SET_GPR_U32(ctx, 31, 0x503E9Cu);
    ctx->pc = 0x503E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503E94u;
    // 0x503e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x503E94u, 0x503E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503E9Cu;
label_503e9c:
    // 0x503e9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x503e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x503ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503ea4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x503ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x503ea8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x503ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x503eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x503EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503EB0u;
        // 0x503eb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503EB8u;
}
