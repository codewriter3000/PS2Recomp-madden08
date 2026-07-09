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

// Function: FUN_00463c90
// Address: 0x463c90 - 0x464088
void FUN_00463c90_0x463c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463c90_0x463c90");
#endif

    switch (ctx->pc) {
        case 0x463cc0u: goto label_463cc0;
        case 0x463cd0u: goto label_463cd0;
        case 0x463cf8u: goto label_463cf8;
        case 0x463d00u: goto label_463d00;
        case 0x463d14u: goto label_463d14;
        case 0x463d24u: goto label_463d24;
        case 0x463d34u: goto label_463d34;
        case 0x463d48u: goto label_463d48;
        case 0x463d54u: goto label_463d54;
        case 0x463d68u: goto label_463d68;
        case 0x463d70u: goto label_463d70;
        case 0x463d84u: goto label_463d84;
        case 0x463d94u: goto label_463d94;
        case 0x463dacu: goto label_463dac;
        case 0x463db8u: goto label_463db8;
        case 0x463dccu: goto label_463dcc;
        case 0x463dd4u: goto label_463dd4;
        case 0x463de8u: goto label_463de8;
        case 0x463df8u: goto label_463df8;
        case 0x463e08u: goto label_463e08;
        case 0x463e1cu: goto label_463e1c;
        case 0x463e28u: goto label_463e28;
        case 0x463e3cu: goto label_463e3c;
        case 0x463e44u: goto label_463e44;
        case 0x463e58u: goto label_463e58;
        case 0x463e68u: goto label_463e68;
        case 0x463e80u: goto label_463e80;
        case 0x463e8cu: goto label_463e8c;
        case 0x463e9cu: goto label_463e9c;
        case 0x463ea4u: goto label_463ea4;
        case 0x463eb8u: goto label_463eb8;
        case 0x463ec8u: goto label_463ec8;
        case 0x463ee4u: goto label_463ee4;
        case 0x463ef0u: goto label_463ef0;
        case 0x463f00u: goto label_463f00;
        case 0x463f08u: goto label_463f08;
        case 0x463f1cu: goto label_463f1c;
        case 0x463f2cu: goto label_463f2c;
        case 0x463f3cu: goto label_463f3c;
        case 0x463f50u: goto label_463f50;
        case 0x463f5cu: goto label_463f5c;
        case 0x463f70u: goto label_463f70;
        case 0x463f78u: goto label_463f78;
        case 0x463f8cu: goto label_463f8c;
        case 0x463f9cu: goto label_463f9c;
        case 0x463fb4u: goto label_463fb4;
        case 0x463fc0u: goto label_463fc0;
        case 0x463fccu: goto label_463fcc;
        case 0x463fd4u: goto label_463fd4;
        case 0x463fe8u: goto label_463fe8;
        case 0x463ff8u: goto label_463ff8;
        case 0x464010u: goto label_464010;
        case 0x46401cu: goto label_46401c;
        case 0x464024u: goto label_464024;
        case 0x46402cu: goto label_46402c;
        case 0x464040u: goto label_464040;
        case 0x464058u: goto label_464058;
        case 0x464064u: goto label_464064;
        default: break;
    }

    ctx->pc = 0x463c90u;

    // 0x463c90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x463c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x463c94: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x463c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x463c98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x463c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x463c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x463c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ca0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x463ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x463ca4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x463ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x463ca8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x463ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x463cac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x463cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x463cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x463cb4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x463cb8: 0xc0fb8aa  jal         func_3EE2A8
    ctx->pc = 0x463CB8u;
    SET_GPR_U32(ctx, 31, 0x463CC0u);
    ctx->pc = 0x463CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CB8u;
    // 0x463cbc: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE2A8u, 0x463CB8u, 0x463CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CC0u;
label_463cc0:
    // 0x463cc0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x463cc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463cc4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x463cc8: 0xc0fb93e  jal         func_3EE4F8
    ctx->pc = 0x463CC8u;
    SET_GPR_U32(ctx, 31, 0x463CD0u);
    ctx->pc = 0x463CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CC8u;
    // 0x463ccc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE4F8u, 0x463CC8u, 0x463CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CD0u;
label_463cd0:
    // 0x463cd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x463cd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463cd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x463cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x463cd8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x463CD8u;
    {
        const bool branch_taken_0x463cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x463CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CD8u;
        // 0x463cdc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463cd8) {
            ctx->pc = 0x463CF0u;
            goto label_463cf0;
        }
    }
    ctx->pc = 0x463CE0u;
    // 0x463ce0: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x463CE0u;
    {
        const bool branch_taken_0x463ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x463ce0) {
            ctx->pc = 0x463DC4u;
            goto label_463dc4;
        }
    }
    ctx->pc = 0x463CE8u;
    // 0x463ce8: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x463CE8u;
    {
        const bool branch_taken_0x463ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x463ce8) {
            ctx->pc = 0x463EF8u;
            goto label_463ef8;
        }
    }
    ctx->pc = 0x463CF0u;
label_463cf0:
    // 0x463cf0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463CF0u;
    SET_GPR_U32(ctx, 31, 0x463CF8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463CF0u, 0x463CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CF8u;
label_463cf8:
    // 0x463cf8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463CF8u;
    SET_GPR_U32(ctx, 31, 0x463D00u);
    ctx->pc = 0x463CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CF8u;
    // 0x463cfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463CF8u, 0x463D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D00u;
label_463d00:
    // 0x463d00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d0c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463D0Cu;
    SET_GPR_U32(ctx, 31, 0x463D14u);
    ctx->pc = 0x463D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D0Cu;
    // 0x463d10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463D0Cu, 0x463D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D14u;
label_463d14:
    // 0x463d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d1c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x463D1Cu;
    SET_GPR_U32(ctx, 31, 0x463D24u);
    ctx->pc = 0x463D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D1Cu;
    // 0x463d20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463D1Cu, 0x463D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D24u;
label_463d24:
    // 0x463d24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463d28: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
    // 0x463d2c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463D2Cu;
    SET_GPR_U32(ctx, 31, 0x463D34u);
    ctx->pc = 0x463D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D2Cu;
    // 0x463d30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463D2Cu, 0x463D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D34u;
label_463d34:
    // 0x463d34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d40: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x463D40u;
    SET_GPR_U32(ctx, 31, 0x463D48u);
    ctx->pc = 0x463D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D40u;
    // 0x463d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463D40u, 0x463D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D48u;
label_463d48:
    // 0x463d48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d4c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463D4Cu;
    SET_GPR_U32(ctx, 31, 0x463D54u);
    ctx->pc = 0x463D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D4Cu;
    // 0x463d50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463D4Cu, 0x463D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D54u;
label_463d54:
    // 0x463d54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x463d58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d5c: 0x2473fb38  addiu       $s3, $v1, -0x4C8
    ctx->pc = 0x463d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966072));
    // 0x463d60: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463D60u;
    SET_GPR_U32(ctx, 31, 0x463D68u);
    ctx->pc = 0x463D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D60u;
    // 0x463d64: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463D60u, 0x463D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D68u;
label_463d68:
    // 0x463d68: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463D68u;
    SET_GPR_U32(ctx, 31, 0x463D70u);
    ctx->pc = 0x463D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D68u;
    // 0x463d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463D68u, 0x463D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D70u;
label_463d70:
    // 0x463d70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d78: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x463d7c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463D7Cu;
    SET_GPR_U32(ctx, 31, 0x463D84u);
    ctx->pc = 0x463D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D7Cu;
    // 0x463d80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463D7Cu, 0x463D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D84u;
label_463d84:
    // 0x463d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d8c: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x463D8Cu;
    SET_GPR_U32(ctx, 31, 0x463D94u);
    ctx->pc = 0x463D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D8Cu;
    // 0x463d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463D8Cu, 0x463D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D94u;
label_463d94:
    // 0x463d94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463d9c: 0x24636308  addiu       $v1, $v1, 0x6308
    ctx->pc = 0x463d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25352));
    // 0x463da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463da4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463DA4u;
    SET_GPR_U32(ctx, 31, 0x463DACu);
    ctx->pc = 0x463DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DA4u;
    // 0x463da8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463DA4u, 0x463DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DACu;
label_463dac:
    // 0x463dac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463db0: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x463DB0u;
    SET_GPR_U32(ctx, 31, 0x463DB8u);
    ctx->pc = 0x463DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DB0u;
    // 0x463db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463DB0u, 0x463DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DB8u;
label_463db8:
    // 0x463db8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x463dbc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x463DBCu;
    {
        const bool branch_taken_0x463dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DBCu;
        // 0x463dc0: 0x2453fb40  addiu       $s3, $v0, -0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463dbc) {
            ctx->pc = 0x463E94u;
            goto label_463e94;
        }
    }
    ctx->pc = 0x463DC4u;
label_463dc4:
    // 0x463dc4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463DC4u;
    SET_GPR_U32(ctx, 31, 0x463DCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463DC4u, 0x463DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DCCu;
label_463dcc:
    // 0x463dcc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463DCCu;
    SET_GPR_U32(ctx, 31, 0x463DD4u);
    ctx->pc = 0x463DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DCCu;
    // 0x463dd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463DCCu, 0x463DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DD4u;
label_463dd4:
    // 0x463dd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463de0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463DE0u;
    SET_GPR_U32(ctx, 31, 0x463DE8u);
    ctx->pc = 0x463DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DE0u;
    // 0x463de4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463DE0u, 0x463DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DE8u;
label_463de8:
    // 0x463de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463df0: 0xc115cd0  jal         func_457340
    ctx->pc = 0x463DF0u;
    SET_GPR_U32(ctx, 31, 0x463DF8u);
    ctx->pc = 0x463DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DF0u;
    // 0x463df4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463DF0u, 0x463DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DF8u;
label_463df8:
    // 0x463df8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463dfc: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
    // 0x463e00: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463E00u;
    SET_GPR_U32(ctx, 31, 0x463E08u);
    ctx->pc = 0x463E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E00u;
    // 0x463e04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E00u, 0x463E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E08u;
label_463e08:
    // 0x463e08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e14: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x463E14u;
    SET_GPR_U32(ctx, 31, 0x463E1Cu);
    ctx->pc = 0x463E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E14u;
    // 0x463e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463E14u, 0x463E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E1Cu;
label_463e1c:
    // 0x463e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e20: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463E20u;
    SET_GPR_U32(ctx, 31, 0x463E28u);
    ctx->pc = 0x463E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E20u;
    // 0x463e24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463E20u, 0x463E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E28u;
label_463e28:
    // 0x463e28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x463e2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463e2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e30: 0x2473fb48  addiu       $s3, $v1, -0x4B8
    ctx->pc = 0x463e30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966088));
    // 0x463e34: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463E34u;
    SET_GPR_U32(ctx, 31, 0x463E3Cu);
    ctx->pc = 0x463E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E34u;
    // 0x463e38: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463E34u, 0x463E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E3Cu;
label_463e3c:
    // 0x463e3c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463E3Cu;
    SET_GPR_U32(ctx, 31, 0x463E44u);
    ctx->pc = 0x463E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E3Cu;
    // 0x463e40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E3Cu, 0x463E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E44u;
label_463e44:
    // 0x463e44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e4c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x463e50: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463E50u;
    SET_GPR_U32(ctx, 31, 0x463E58u);
    ctx->pc = 0x463E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E50u;
    // 0x463e54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463E50u, 0x463E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E58u;
label_463e58:
    // 0x463e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e60: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x463E60u;
    SET_GPR_U32(ctx, 31, 0x463E68u);
    ctx->pc = 0x463E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E60u;
    // 0x463e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463E60u, 0x463E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E68u;
label_463e68:
    // 0x463e68: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463e6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e70: 0x24636590  addiu       $v1, $v1, 0x6590
    ctx->pc = 0x463e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26000));
    // 0x463e74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e78: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463E78u;
    SET_GPR_U32(ctx, 31, 0x463E80u);
    ctx->pc = 0x463E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E78u;
    // 0x463e7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463E78u, 0x463E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E80u;
label_463e80:
    // 0x463e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463e84: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x463E84u;
    SET_GPR_U32(ctx, 31, 0x463E8Cu);
    ctx->pc = 0x463E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E84u;
    // 0x463e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463E84u, 0x463E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E8Cu;
label_463e8c:
    // 0x463e8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x463e90: 0x2453fb50  addiu       $s3, $v0, -0x4B0
    ctx->pc = 0x463e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966096));
label_463e94:
    // 0x463e94: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463E94u;
    SET_GPR_U32(ctx, 31, 0x463E9Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463E94u, 0x463E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E9Cu;
label_463e9c:
    // 0x463e9c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463E9Cu;
    SET_GPR_U32(ctx, 31, 0x463EA4u);
    ctx->pc = 0x463EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E9Cu;
    // 0x463ea0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E9Cu, 0x463EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EA4u;
label_463ea4:
    // 0x463ea4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463eac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x463eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x463eb0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463EB0u;
    SET_GPR_U32(ctx, 31, 0x463EB8u);
    ctx->pc = 0x463EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EB0u;
    // 0x463eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463EB0u, 0x463EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EB8u;
label_463eb8:
    // 0x463eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ebc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ec0: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x463EC0u;
    SET_GPR_U32(ctx, 31, 0x463EC8u);
    ctx->pc = 0x463EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EC0u;
    // 0x463ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463EC0u, 0x463EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EC8u;
label_463ec8:
    // 0x463ec8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463ecc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x463eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x463ed0: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x463ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
    // 0x463ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ed8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463edc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463EDCu;
    SET_GPR_U32(ctx, 31, 0x463EE4u);
    ctx->pc = 0x463EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EDCu;
    // 0x463ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463EDCu, 0x463EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EE4u;
label_463ee4:
    // 0x463ee4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ee8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x463EE8u;
    SET_GPR_U32(ctx, 31, 0x463EF0u);
    ctx->pc = 0x463EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EE8u;
    // 0x463eec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463EE8u, 0x463EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EF0u;
label_463ef0:
    // 0x463ef0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x463EF0u;
    {
        const bool branch_taken_0x463ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x463ef0) {
            ctx->pc = 0x46401Cu;
            goto label_46401c;
        }
    }
    ctx->pc = 0x463EF8u;
label_463ef8:
    // 0x463ef8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463EF8u;
    SET_GPR_U32(ctx, 31, 0x463F00u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463EF8u, 0x463F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F00u;
label_463f00:
    // 0x463f00: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463F00u;
    SET_GPR_U32(ctx, 31, 0x463F08u);
    ctx->pc = 0x463F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F00u;
    // 0x463f04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F00u, 0x463F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F08u;
label_463f08:
    // 0x463f08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f14: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463F14u;
    SET_GPR_U32(ctx, 31, 0x463F1Cu);
    ctx->pc = 0x463F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F14u;
    // 0x463f18: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463F14u, 0x463F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F1Cu;
label_463f1c:
    // 0x463f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f24: 0xc115cd0  jal         func_457340
    ctx->pc = 0x463F24u;
    SET_GPR_U32(ctx, 31, 0x463F2Cu);
    ctx->pc = 0x463F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F24u;
    // 0x463f28: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463F24u, 0x463F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F2Cu;
label_463f2c:
    // 0x463f2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463f30: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
    // 0x463f34: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463F34u;
    SET_GPR_U32(ctx, 31, 0x463F3Cu);
    ctx->pc = 0x463F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F34u;
    // 0x463f38: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F34u, 0x463F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F3Cu;
label_463f3c:
    // 0x463f3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f48: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x463F48u;
    SET_GPR_U32(ctx, 31, 0x463F50u);
    ctx->pc = 0x463F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F48u;
    // 0x463f4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463F48u, 0x463F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F50u;
label_463f50:
    // 0x463f50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f54: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463F54u;
    SET_GPR_U32(ctx, 31, 0x463F5Cu);
    ctx->pc = 0x463F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F54u;
    // 0x463f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463F54u, 0x463F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F5Cu;
label_463f5c:
    // 0x463f5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x463f60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463f60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f64: 0x2473fb58  addiu       $s3, $v1, -0x4A8
    ctx->pc = 0x463f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966104));
    // 0x463f68: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463F68u;
    SET_GPR_U32(ctx, 31, 0x463F70u);
    ctx->pc = 0x463F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F68u;
    // 0x463f6c: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463F68u, 0x463F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F70u;
label_463f70:
    // 0x463f70: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463F70u;
    SET_GPR_U32(ctx, 31, 0x463F78u);
    ctx->pc = 0x463F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F70u;
    // 0x463f74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F70u, 0x463F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F78u;
label_463f78:
    // 0x463f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f80: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x463f84: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463F84u;
    SET_GPR_U32(ctx, 31, 0x463F8Cu);
    ctx->pc = 0x463F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F84u;
    // 0x463f88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463F84u, 0x463F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F8Cu;
label_463f8c:
    // 0x463f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463f94: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x463F94u;
    SET_GPR_U32(ctx, 31, 0x463F9Cu);
    ctx->pc = 0x463F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F94u;
    // 0x463f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463F94u, 0x463F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F9Cu;
label_463f9c:
    // 0x463f9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463fa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fa4: 0x24636590  addiu       $v1, $v1, 0x6590
    ctx->pc = 0x463fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26000));
    // 0x463fa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fac: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x463FACu;
    SET_GPR_U32(ctx, 31, 0x463FB4u);
    ctx->pc = 0x463FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FACu;
    // 0x463fb0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463FACu, 0x463FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FB4u;
label_463fb4:
    // 0x463fb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fb8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x463FB8u;
    SET_GPR_U32(ctx, 31, 0x463FC0u);
    ctx->pc = 0x463FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FB8u;
    // 0x463fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463FB8u, 0x463FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FC0u;
label_463fc0:
    // 0x463fc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x463fc4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x463FC4u;
    SET_GPR_U32(ctx, 31, 0x463FCCu);
    ctx->pc = 0x463FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FC4u;
    // 0x463fc8: 0x2453fb60  addiu       $s3, $v0, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463FC4u, 0x463FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FCCu;
label_463fcc:
    // 0x463fcc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x463FCCu;
    SET_GPR_U32(ctx, 31, 0x463FD4u);
    ctx->pc = 0x463FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FCCu;
    // 0x463fd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463FCCu, 0x463FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FD4u;
label_463fd4:
    // 0x463fd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fdc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x463fe0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x463FE0u;
    SET_GPR_U32(ctx, 31, 0x463FE8u);
    ctx->pc = 0x463FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FE0u;
    // 0x463fe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463FE0u, 0x463FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FE8u;
label_463fe8:
    // 0x463fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463fec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ff0: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x463FF0u;
    SET_GPR_U32(ctx, 31, 0x463FF8u);
    ctx->pc = 0x463FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FF0u;
    // 0x463ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463FF0u, 0x463FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FF8u;
label_463ff8:
    // 0x463ff8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463ffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464000: 0x24636568  addiu       $v1, $v1, 0x6568
    ctx->pc = 0x464000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25960));
    // 0x464004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x464004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464008: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x464008u;
    SET_GPR_U32(ctx, 31, 0x464010u);
    ctx->pc = 0x46400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464008u;
    // 0x46400c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x464008u, 0x464010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464010u;
label_464010:
    // 0x464010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x464010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464014: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x464014u;
    SET_GPR_U32(ctx, 31, 0x46401Cu);
    ctx->pc = 0x464018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464014u;
    // 0x464018: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x464014u, 0x46401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46401Cu;
label_46401c:
    // 0x46401c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x46401Cu;
    SET_GPR_U32(ctx, 31, 0x464024u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x46401Cu, 0x464024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464024u;
label_464024:
    // 0x464024: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x464024u;
    SET_GPR_U32(ctx, 31, 0x46402Cu);
    ctx->pc = 0x464028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464024u;
    // 0x464028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x464024u, 0x46402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46402Cu;
label_46402c:
    // 0x46402c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x46402cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464030: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x464030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x464034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x464034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464038: 0xc115ce6  jal         func_457398
    ctx->pc = 0x464038u;
    SET_GPR_U32(ctx, 31, 0x464040u);
    ctx->pc = 0x46403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464038u;
    // 0x46403c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x464038u, 0x464040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464040u;
label_464040:
    // 0x464040: 0x8ea7000c  lw          $a3, 0xC($s5)
    ctx->pc = 0x464040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x464044: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x464044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464048: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x464048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x46404c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464050: 0xc0d250c  jal         func_349430
    ctx->pc = 0x464050u;
    SET_GPR_U32(ctx, 31, 0x464058u);
    ctx->pc = 0x464054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464050u;
    // 0x464054: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x464050u, 0x464058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464058u;
label_464058:
    // 0x464058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46405c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x46405Cu;
    SET_GPR_U32(ctx, 31, 0x464064u);
    ctx->pc = 0x464060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46405Cu;
    // 0x464060: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x46405Cu, 0x464064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464064u;
label_464064:
    // 0x464064: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x464068: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x464068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46406c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x46406cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x464070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x464070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x464074: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x464074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x464078: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x464078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46407c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46407cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x464080: 0x3e00008  jr          $ra
    ctx->pc = 0x464080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464080u;
        // 0x464084: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464088u;
}
