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

// Function: sub_002B9CE0
// Address: 0x2b9ce0 - 0x2b9ec8
void sub_002B9CE0_0x2b9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9CE0_0x2b9ce0");
#endif

    switch (ctx->pc) {
        case 0x2b9d04u: goto label_2b9d04;
        case 0x2b9d0cu: goto label_2b9d0c;
        case 0x2b9d28u: goto label_2b9d28;
        case 0x2b9d48u: goto label_2b9d48;
        case 0x2b9d50u: goto label_2b9d50;
        case 0x2b9d60u: goto label_2b9d60;
        case 0x2b9d68u: goto label_2b9d68;
        case 0x2b9d84u: goto label_2b9d84;
        case 0x2b9d98u: goto label_2b9d98;
        case 0x2b9dacu: goto label_2b9dac;
        case 0x2b9dc8u: goto label_2b9dc8;
        case 0x2b9de8u: goto label_2b9de8;
        case 0x2b9df4u: goto label_2b9df4;
        case 0x2b9e10u: goto label_2b9e10;
        case 0x2b9e24u: goto label_2b9e24;
        case 0x2b9e40u: goto label_2b9e40;
        case 0x2b9e50u: goto label_2b9e50;
        case 0x2b9e60u: goto label_2b9e60;
        case 0x2b9e6cu: goto label_2b9e6c;
        case 0x2b9e8cu: goto label_2b9e8c;
        case 0x2b9e94u: goto label_2b9e94;
        case 0x2b9e9cu: goto label_2b9e9c;
        case 0x2b9ea4u: goto label_2b9ea4;
        default: break;
    }

    ctx->pc = 0x2b9ce0u;

    // 0x2b9ce0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b9ce4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2b9ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2b9ce8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2b9ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2b9cec: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2b9cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2b9cf0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2b9cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2b9cf4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2b9cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2b9cf8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b9cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b9cfc: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x2B9CFCu;
    SET_GPR_U32(ctx, 31, 0x2B9D04u);
    ctx->pc = 0x2B9D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CFCu;
    // 0x2b9d00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x2B9CFCu, 0x2B9D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D04u;
label_2b9d04:
    // 0x2b9d04: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2B9D04u;
    SET_GPR_U32(ctx, 31, 0x2B9D0Cu);
    ctx->pc = 0x2B9D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D04u;
    // 0x2b9d08: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2B9D04u, 0x2B9D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D0Cu;
label_2b9d0c:
    // 0x2b9d0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B9D0Cu;
    {
        const bool branch_taken_0x2b9d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9D0Cu;
        // 0x2b9d10: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9d0c) {
            ctx->pc = 0x2B9D30u;
            goto label_2b9d30;
        }
    }
    ctx->pc = 0x2B9D14u;
    // 0x2b9d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9d18: 0x24a54100  addiu       $a1, $a1, 0x4100
    ctx->pc = 0x2b9d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16640));
    // 0x2b9d1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2b9d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9d20: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2B9D20u;
    SET_GPR_U32(ctx, 31, 0x2B9D28u);
    ctx->pc = 0x2B9D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D20u;
    // 0x2b9d24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2B9D20u, 0x2B9D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D28u;
label_2b9d28:
    // 0x2b9d28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9D28u;
    {
        const bool branch_taken_0x2b9d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9d28) {
            ctx->pc = 0x2B9D48u;
            goto label_2b9d48;
        }
    }
    ctx->pc = 0x2B9D30u;
label_2b9d30:
    // 0x2b9d30: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9d34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9d38: 0x24a54120  addiu       $a1, $a1, 0x4120
    ctx->pc = 0x2b9d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16672));
    // 0x2b9d3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2b9d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9d40: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2B9D40u;
    SET_GPR_U32(ctx, 31, 0x2B9D48u);
    ctx->pc = 0x2B9D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D40u;
    // 0x2b9d44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2B9D40u, 0x2B9D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D48u;
label_2b9d48:
    // 0x2b9d48: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x2B9D48u;
    SET_GPR_U32(ctx, 31, 0x2B9D50u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x2B9D48u, 0x2B9D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D50u;
label_2b9d50:
    // 0x2b9d50: 0x3c044e44  lui         $a0, 0x4E44
    ctx->pc = 0x2b9d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20036 << 16));
    // 0x2b9d54: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x2b9d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2b9d58: 0xc18dde6  jal         func_637798
    ctx->pc = 0x2B9D58u;
    SET_GPR_U32(ctx, 31, 0x2B9D60u);
    ctx->pc = 0x2B9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D58u;
    // 0x2b9d5c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x2B9D58u, 0x2B9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D60u;
label_2b9d60:
    // 0x2b9d60: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x2B9D60u;
    SET_GPR_U32(ctx, 31, 0x2B9D68u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2B9D60u, 0x2B9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D68u;
label_2b9d68:
    // 0x2b9d68: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2b9d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b9d6c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9d70: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b9d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9d74: 0x24a54130  addiu       $a1, $a1, 0x4130
    ctx->pc = 0x2b9d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16688));
    // 0x2b9d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x2B9D84u);
    ctx->pc = 0x2B9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D7Cu;
    // 0x2b9d80: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9D7Cu, 0x2B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D84u;
label_2b9d84:
    // 0x2b9d84: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2B9D84u;
    {
        const bool branch_taken_0x2b9d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9D84u;
        // 0x2b9d88: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9d84) {
            ctx->pc = 0x2B9E18u;
            goto label_2b9e18;
        }
    }
    ctx->pc = 0x2B9D8Cu;
    // 0x2b9d8c: 0x3c140017  lui         $s4, 0x17
    ctx->pc = 0x2b9d8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)23 << 16));
    // 0x2b9d90: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2b9d90u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2b9d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9d98:
    // 0x2b9d98: 0x26854180  addiu       $a1, $s4, 0x4180
    ctx->pc = 0x2b9d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16768));
    // 0x2b9d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b9d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9da0: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x2b9da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b9da4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9DA4u;
    SET_GPR_U32(ctx, 31, 0x2B9DACu);
    ctx->pc = 0x2B9DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9DA4u;
    // 0x2b9da8: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9DA4u, 0x2B9DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9DACu;
label_2b9dac:
    // 0x2b9dac: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B9DACu;
    {
        const bool branch_taken_0x2b9dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9DACu;
        // 0x2b9db0: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9dac) {
            ctx->pc = 0x2B9E18u;
            goto label_2b9e18;
        }
    }
    ctx->pc = 0x2B9DB4u;
    // 0x2b9db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9db8: 0x266541b0  addiu       $a1, $s3, 0x41B0
    ctx->pc = 0x2b9db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16816));
    // 0x2b9dbc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x2b9dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x2b9dc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9DC0u;
    SET_GPR_U32(ctx, 31, 0x2B9DC8u);
    ctx->pc = 0x2B9DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9DC0u;
    // 0x2b9dc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9DC0u, 0x2B9DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9DC8u;
label_2b9dc8:
    // 0x2b9dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b9dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9dcc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x2b9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2b9dd0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B9DD0u;
    {
        const bool branch_taken_0x2b9dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9DD0u;
        // 0x2b9dd4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9dd0) {
            ctx->pc = 0x2B9DF8u;
            goto label_2b9df8;
        }
    }
    ctx->pc = 0x2B9DD8u;
    // 0x2b9dd8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2b9dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9ddc: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x2b9ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2b9de0: 0xc0670b0  jal         func_19C2C0
    ctx->pc = 0x2B9DE0u;
    SET_GPR_U32(ctx, 31, 0x2B9DE8u);
    ctx->pc = 0x2B9DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9DE0u;
    // 0x2b9de4: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C2C0u, 0x2B9DE0u, 0x2B9DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9DE8u;
label_2b9de8:
    // 0x2b9de8: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x2b9de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2b9dec: 0xc066d22  jal         func_19B488
    ctx->pc = 0x2B9DECu;
    SET_GPR_U32(ctx, 31, 0x2B9DF4u);
    ctx->pc = 0x2B9DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9DECu;
    // 0x2b9df0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x2B9DECu, 0x2B9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9DF4u;
label_2b9df4:
    // 0x2b9df4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2b9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2b9df8:
    // 0x2b9df8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b9df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2b9dfc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2b9dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b9e00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9E00u;
    {
        const bool branch_taken_0x2b9e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9E00u;
        // 0x2b9e04: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9e00) {
            ctx->pc = 0x2B9E10u;
            goto label_2b9e10;
        }
    }
    ctx->pc = 0x2B9E08u;
    // 0x2b9e08: 0xc06a0cc  jal         func_1A8330
    ctx->pc = 0x2B9E08u;
    SET_GPR_U32(ctx, 31, 0x2B9E10u);
    ctx->pc = 0x2B9E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E08u;
    // 0x2b9e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8330u, 0x2B9E08u, 0x2B9E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E10u;
label_2b9e10:
    // 0x2b9e10: 0x1200ffe1  beqz        $s0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2B9E10u;
    {
        const bool branch_taken_0x2b9e10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9E10u;
        // 0x2b9e14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9e10) {
            ctx->pc = 0x2B9D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9d98;
        }
    }
    ctx->pc = 0x2B9E18u;
label_2b9e18:
    // 0x2b9e18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b9e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9e1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x2B9E24u);
    ctx->pc = 0x2B9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E1Cu;
    // 0x2b9e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B9E1Cu, 0x2B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E24u;
label_2b9e24:
    // 0x2b9e24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9e28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b9e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9e2c: 0x24a541f8  addiu       $a1, $a1, 0x41F8
    ctx->pc = 0x2b9e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16888));
    // 0x2b9e30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b9e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9e34: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x2b9e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b9e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9E38u;
    SET_GPR_U32(ctx, 31, 0x2B9E40u);
    ctx->pc = 0x2B9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E38u;
    // 0x2b9e3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9E38u, 0x2B9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E40u;
label_2b9e40:
    // 0x2b9e40: 0x97b10000  lhu         $s1, 0x0($sp)
    ctx->pc = 0x2b9e40u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9e44: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2B9E44u;
    {
        const bool branch_taken_0x2b9e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9E44u;
        // 0x2b9e48: 0x3c130017  lui         $s3, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9e44) {
            ctx->pc = 0x2B9E80u;
            goto label_2b9e80;
        }
    }
    ctx->pc = 0x2B9E4Cu;
    // 0x2b9e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9e50:
    // 0x2b9e50: 0x26654248  addiu       $a1, $s3, 0x4248
    ctx->pc = 0x2b9e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16968));
    // 0x2b9e54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b9e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9e58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9E58u;
    SET_GPR_U32(ctx, 31, 0x2B9E60u);
    ctx->pc = 0x2B9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E58u;
    // 0x2b9e5c: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9E58u, 0x2B9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E60u;
label_2b9e60:
    // 0x2b9e60: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2b9e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b9e64: 0xc066d22  jal         func_19B488
    ctx->pc = 0x2B9E64u;
    SET_GPR_U32(ctx, 31, 0x2B9E6Cu);
    ctx->pc = 0x2B9E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E64u;
    // 0x2b9e68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x2B9E64u, 0x2B9E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E6Cu;
label_2b9e6c:
    // 0x2b9e6c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2b9e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b9e70: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x2b9e70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2b9e74: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2b9e74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b9e78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B9E78u;
    {
        const bool branch_taken_0x2b9e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9E78u;
        // 0x2b9e7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9e78) {
            ctx->pc = 0x2B9E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9e50;
        }
    }
    ctx->pc = 0x2B9E80u;
label_2b9e80:
    // 0x2b9e80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9e84: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x2B9E84u;
    SET_GPR_U32(ctx, 31, 0x2B9E8Cu);
    ctx->pc = 0x2B9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E84u;
    // 0x2b9e88: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x2B9E84u, 0x2B9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E8Cu;
label_2b9e8c:
    // 0x2b9e8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B9E8Cu;
    SET_GPR_U32(ctx, 31, 0x2B9E94u);
    ctx->pc = 0x2B9E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E8Cu;
    // 0x2b9e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B9E8Cu, 0x2B9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E94u;
label_2b9e94:
    // 0x2b9e94: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2B9E94u;
    SET_GPR_U32(ctx, 31, 0x2B9E9Cu);
    ctx->pc = 0x2B9E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E94u;
    // 0x2b9e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2B9E94u, 0x2B9E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9E9Cu;
label_2b9e9c:
    // 0x2b9e9c: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x2B9E9Cu;
    SET_GPR_U32(ctx, 31, 0x2B9EA4u);
    ctx->pc = 0x2B9EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9E9Cu;
    // 0x2b9ea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x2B9E9Cu, 0x2B9EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9EA4u;
label_2b9ea4:
    // 0x2b9ea4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2b9ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b9ea8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2b9ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b9eac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2b9eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b9eb0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2b9eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b9eb4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2b9eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b9eb8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b9eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b9ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9EBCu;
        // 0x2b9ec0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9EC4u;
    // 0x2b9ec4: 0x0  nop
    ctx->pc = 0x2b9ec4u;
    // NOP
}
