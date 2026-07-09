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

// Function: sub_00194C20
// Address: 0x194c20 - 0x1953d0
void sub_00194C20_0x194c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194C20_0x194c20");
#endif

    switch (ctx->pc) {
        case 0x194c68u: goto label_194c68;
        case 0x194c9cu: goto label_194c9c;
        case 0x194d08u: goto label_194d08;
        case 0x194d20u: goto label_194d20;
        case 0x194d38u: goto label_194d38;
        case 0x194d84u: goto label_194d84;
        case 0x194db8u: goto label_194db8;
        case 0x194dd0u: goto label_194dd0;
        case 0x194de8u: goto label_194de8;
        case 0x194e3cu: goto label_194e3c;
        case 0x194e68u: goto label_194e68;
        case 0x194e88u: goto label_194e88;
        case 0x194ea0u: goto label_194ea0;
        case 0x194eb0u: goto label_194eb0;
        case 0x194eccu: goto label_194ecc;
        case 0x194f08u: goto label_194f08;
        case 0x194f8cu: goto label_194f8c;
        case 0x194fa4u: goto label_194fa4;
        case 0x194fbcu: goto label_194fbc;
        case 0x194ff8u: goto label_194ff8;
        case 0x195028u: goto label_195028;
        case 0x195040u: goto label_195040;
        case 0x195058u: goto label_195058;
        case 0x195090u: goto label_195090;
        case 0x1950bcu: goto label_1950bc;
        case 0x1950d8u: goto label_1950d8;
        case 0x1950f0u: goto label_1950f0;
        case 0x195100u: goto label_195100;
        case 0x19511cu: goto label_19511c;
        case 0x195158u: goto label_195158;
        case 0x1951d4u: goto label_1951d4;
        case 0x1951ecu: goto label_1951ec;
        case 0x195204u: goto label_195204;
        case 0x195240u: goto label_195240;
        case 0x195270u: goto label_195270;
        case 0x195288u: goto label_195288;
        case 0x1952a0u: goto label_1952a0;
        case 0x1952d8u: goto label_1952d8;
        case 0x195304u: goto label_195304;
        case 0x195320u: goto label_195320;
        case 0x195338u: goto label_195338;
        case 0x195348u: goto label_195348;
        case 0x195364u: goto label_195364;
        case 0x1953a0u: goto label_1953a0;
        default: break;
    }

    ctx->pc = 0x194c20u;

label_194c20:
    // 0x194c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x194c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x194c24: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x194c24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x194c28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x194c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x194c2c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x194c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x194c30: 0x68023  negu        $s0, $a2
    ctx->pc = 0x194c30u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x194c34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194c3c: 0xc7800a  movz        $s0, $a2, $a3
    ctx->pc = 0x194c3cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x194c40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x194c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c44: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194c48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x194c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x194c4c: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x194c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x194c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x194c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c58: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x194c58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194C60u;
    SET_GPR_U32(ctx, 31, 0x194C68u);
    ctx->pc = 0x194C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C60u;
    // 0x194c64: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194C60u, 0x194C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C68u;
label_194c68:
    // 0x194c68: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x194C68u;
    {
        const bool branch_taken_0x194c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194c68) {
            ctx->pc = 0x194C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194C68u;
            // 0x194c6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194CA0u;
            goto label_194ca0;
        }
    }
    ctx->pc = 0x194C70u;
    // 0x194c70: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x194c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194c74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194c78: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x194c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x194c7c: 0x24a55c48  addiu       $a1, $a1, 0x5C48
    ctx->pc = 0x194c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23624));
    // 0x194c80: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x194c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x194c84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x194c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c88: 0x2ce20064  sltiu       $v0, $a3, 0x64
    ctx->pc = 0x194c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x194c8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x194c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c90: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x194c90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x194c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194C94u;
    SET_GPR_U32(ctx, 31, 0x194C9Cu);
    ctx->pc = 0x194C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C94u;
    // 0x194c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194C94u, 0x194C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C9Cu;
label_194c9c:
    // 0x194c9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x194c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_194ca0:
    // 0x194ca0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x194ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194ca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194cac: 0x3e00008  jr          $ra
    ctx->pc = 0x194CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CACu;
        // 0x194cb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194CB4u;
    // 0x194cb4: 0x0  nop
    ctx->pc = 0x194cb4u;
    // NOP
    // 0x194cb8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x194cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x194cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194cc0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x194cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x194cc4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x194cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x194cc8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x194cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ccc: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x194cccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x194cd0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x194cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x194cd4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x194cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x194cd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x194cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194cdc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x194cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x194ce0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x194ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x194ce4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x194ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x194ce8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x194ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x194cec: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x194cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x194cf0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x194cf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x194cf4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x194cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x194cf8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x194cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x194cfc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x194cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x194d00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D00u;
    SET_GPR_U32(ctx, 31, 0x194D08u);
    ctx->pc = 0x194D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D00u;
    // 0x194d04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D00u, 0x194D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D08u;
label_194d08:
    // 0x194d08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x194d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x194d0c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x194d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x194d10: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x194d10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D18u;
    SET_GPR_U32(ctx, 31, 0x194D20u);
    ctx->pc = 0x194D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D18u;
    // 0x194d1c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D18u, 0x194D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D20u;
label_194d20:
    // 0x194d20: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x194d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x194d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d28: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x194d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x194d2c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x194d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x194d30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194D30u;
    SET_GPR_U32(ctx, 31, 0x194D38u);
    ctx->pc = 0x194D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D30u;
    // 0x194d34: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194D30u, 0x194D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D38u;
label_194d38:
    // 0x194d38: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x194d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x194d3c: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x194d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x194d40: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x194d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x194d44: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x194d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x194d48: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x194d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x194d4c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194d50: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x194d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x194d54: 0x24a55d60  addiu       $a1, $a1, 0x5D60
    ctx->pc = 0x194d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23904));
    // 0x194d58: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x194d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x194d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d60: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x194d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x194d64: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x194d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x194d68: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x194d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
    // 0x194d6c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x194d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x194d70: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x194d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x194d74: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x194d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x194d78: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x194d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x194d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194D7Cu;
    SET_GPR_U32(ctx, 31, 0x194D84u);
    ctx->pc = 0x194D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D7Cu;
    // 0x194d80: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194D7Cu, 0x194D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D84u;
label_194d84:
    // 0x194d84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d88: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x194D88u;
    {
        const bool branch_taken_0x194d88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D88u;
        // 0x194d8c: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d88) {
            ctx->pc = 0x194DC0u;
            goto label_194dc0;
        }
    }
    ctx->pc = 0x194D90u;
    // 0x194d90: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194d94: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x194d94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194d98: 0x24a55db8  addiu       $a1, $a1, 0x5DB8
    ctx->pc = 0x194d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23992));
    // 0x194d9c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x194d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194da0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194da4: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x194da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x194da8: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x194da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x194dac: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x194dacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x194db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194DB0u;
    SET_GPR_U32(ctx, 31, 0x194DB8u);
    ctx->pc = 0x194DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DB0u;
    // 0x194db4: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194DB0u, 0x194DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DB8u;
label_194db8:
    // 0x194db8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194dbc: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194dbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194dc0:
    // 0x194dc0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x194DC0u;
    {
        const bool branch_taken_0x194dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DC0u;
        // 0x194dc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dc0) {
            ctx->pc = 0x194E28u;
            goto label_194e28;
        }
    }
    ctx->pc = 0x194DC8u;
    // 0x194dc8: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x194dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x194dcc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194dccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_194dd0:
    // 0x194dd0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194DD0u;
    {
        const bool branch_taken_0x194dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DD0u;
        // 0x194dd4: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dd0) {
            ctx->pc = 0x194DF0u;
            goto label_194df0;
        }
    }
    ctx->pc = 0x194DD8u;
    // 0x194dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ddc: 0x26a55d50  addiu       $a1, $s5, 0x5D50
    ctx->pc = 0x194ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23888));
    // 0x194de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194DE0u;
    SET_GPR_U32(ctx, 31, 0x194DE8u);
    ctx->pc = 0x194DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DE0u;
    // 0x194de4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194DE0u, 0x194DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DE8u;
label_194de8:
    // 0x194de8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194dec: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x194decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_194df0:
    // 0x194df0: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x194DF0u;
    {
        const bool branch_taken_0x194df0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x194DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DF0u;
        // 0x194df4: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194df0) {
            ctx->pc = 0x194E14u;
            goto label_194e14;
        }
    }
    ctx->pc = 0x194DF8u;
    // 0x194df8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x194df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194dfc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x194DFCu;
    {
        const bool branch_taken_0x194dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DFCu;
        // 0x194e00: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dfc) {
            ctx->pc = 0x194E18u;
            goto label_194e18;
        }
    }
    ctx->pc = 0x194E04u;
    // 0x194e04: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x194e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x194e08: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x194e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x194e0c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x194e0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194e10: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x194e10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_194e14:
    // 0x194e14: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194e14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194e18:
    // 0x194e18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194e1c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x194e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194e20: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x194E20u;
    {
        const bool branch_taken_0x194e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194e20) {
            ctx->pc = 0x194DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194dd0;
        }
    }
    ctx->pc = 0x194E28u;
label_194e28:
    // 0x194e28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x194e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194e2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x194E2Cu;
    {
        const bool branch_taken_0x194e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194e2c) {
            ctx->pc = 0x194E3Cu;
            goto label_194e3c;
        }
    }
    ctx->pc = 0x194E34u;
    // 0x194e34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x194E34u;
    SET_GPR_U32(ctx, 31, 0x194E3Cu);
    ctx->pc = 0x194E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E34u;
    // 0x194e38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x194E34u, 0x194E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E3Cu;
label_194e3c:
    // 0x194e3c: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x194E3Cu;
    {
        const bool branch_taken_0x194e3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E3Cu;
        // 0x194e40: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e3c) {
            ctx->pc = 0x194E78u;
            goto label_194e78;
        }
    }
    ctx->pc = 0x194E44u;
    // 0x194e44: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194e48: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x194e48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x194e4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x194e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e50: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x194e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x194e54: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x194e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e58: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x194e58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x194e5c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x194e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x194e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194E60u;
    SET_GPR_U32(ctx, 31, 0x194E68u);
    ctx->pc = 0x194E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E60u;
    // 0x194e64: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194E60u, 0x194E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E68u;
label_194e68:
    // 0x194e68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e6c: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x194e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x194e70: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x194e70u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x194e74: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194e74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_194e78:
    // 0x194e78: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x194E78u;
    {
        const bool branch_taken_0x194e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E78u;
        // 0x194e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e78) {
            ctx->pc = 0x194EF4u;
            goto label_194ef4;
        }
    }
    ctx->pc = 0x194E80u;
    // 0x194e80: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x194e80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x194e84: 0x0  nop
    ctx->pc = 0x194e84u;
    // NOP
label_194e88:
    // 0x194e88: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194E88u;
    {
        const bool branch_taken_0x194e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E88u;
        // 0x194e8c: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e88) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194E90u;
    // 0x194e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194e94: 0x26a55d50  addiu       $a1, $s5, 0x5D50
    ctx->pc = 0x194e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23888));
    // 0x194e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194E98u;
    SET_GPR_U32(ctx, 31, 0x194EA0u);
    ctx->pc = 0x194E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E98u;
    // 0x194e9c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194E98u, 0x194EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194EA0u;
label_194ea0:
    // 0x194ea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ea4: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x194ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_194ea8:
    // 0x194ea8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x194EA8u;
    {
        const bool branch_taken_0x194ea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA8u;
        // 0x194eac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ea8) {
            ctx->pc = 0x194EE0u;
            goto label_194ee0;
        }
    }
    ctx->pc = 0x194EB0u;
label_194eb0:
    // 0x194eb0: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x194EB0u;
    {
        const bool branch_taken_0x194eb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x194eb0) {
            ctx->pc = 0x194EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194EB0u;
            // 0x194eb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194ED4u;
            goto label_194ed4;
        }
    }
    ctx->pc = 0x194EB8u;
    // 0x194eb8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x194eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x194ebc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x194ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ec0: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x194ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x194ec4: 0xc065308  jal         func_194C20
    ctx->pc = 0x194EC4u;
    SET_GPR_U32(ctx, 31, 0x194ECCu);
    ctx->pc = 0x194EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194EC4u;
    // 0x194ec8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    goto label_194c20;
    ctx->pc = 0x194ECCu;
label_194ecc:
    // 0x194ecc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ed0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_194ed4:
    // 0x194ed4: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x194ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x194ed8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x194ED8u;
    {
        const bool branch_taken_0x194ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194ed8) {
            ctx->pc = 0x194EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194eb0;
        }
    }
    ctx->pc = 0x194EE0u;
label_194ee0:
    // 0x194ee0: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x194ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194ee4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x194ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ee8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x194ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x194eec: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x194EECu;
    {
        const bool branch_taken_0x194eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194eec) {
            ctx->pc = 0x194E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_194e88;
        }
    }
    ctx->pc = 0x194EF4u;
label_194ef4:
    // 0x194ef4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x194ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194ef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194EF8u;
    {
        const bool branch_taken_0x194ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EF8u;
        // 0x194efc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ef8) {
            ctx->pc = 0x194F0Cu;
            goto label_194f0c;
        }
    }
    ctx->pc = 0x194F00u;
    // 0x194f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x194F00u;
    SET_GPR_U32(ctx, 31, 0x194F08u);
    ctx->pc = 0x194F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F00u;
    // 0x194f04: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x194F00u, 0x194F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F08u;
label_194f08:
    // 0x194f08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_194f0c:
    // 0x194f0c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x194f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x194f10: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x194f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x194f14: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x194f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x194f18: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x194f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x194f1c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x194f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x194f20: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x194f20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x194f24: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x194f24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x194f28: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x194f28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x194f2c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x194f2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x194f30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x194f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194f34: 0x3e00008  jr          $ra
    ctx->pc = 0x194F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F34u;
        // 0x194f38: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194F3Cu;
    // 0x194f3c: 0x0  nop
    ctx->pc = 0x194f3cu;
    // NOP
    // 0x194f40: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x194f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x194f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f48: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x194f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x194f4c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x194f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x194f50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x194f50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f54: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x194f54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x194f58: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x194f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x194f5c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x194f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x194f60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x194f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f64: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x194f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x194f68: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x194f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x194f6c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x194f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x194f70: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x194f70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x194f74: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x194f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x194f78: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x194f78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x194f7c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x194f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x194f80: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x194f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x194f84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194F84u;
    SET_GPR_U32(ctx, 31, 0x194F8Cu);
    ctx->pc = 0x194F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F84u;
    // 0x194f88: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194F84u, 0x194F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F8Cu;
label_194f8c:
    // 0x194f8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x194f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x194f90: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x194f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x194f94: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x194f94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194F9Cu;
    SET_GPR_U32(ctx, 31, 0x194FA4u);
    ctx->pc = 0x194FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F9Cu;
    // 0x194fa0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194F9Cu, 0x194FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FA4u;
label_194fa4:
    // 0x194fa4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x194fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x194fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x194facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x194fb0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x194fb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194FB4u;
    SET_GPR_U32(ctx, 31, 0x194FBCu);
    ctx->pc = 0x194FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FB4u;
    // 0x194fb8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194FB4u, 0x194FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FBCu;
label_194fbc:
    // 0x194fbc: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x194fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x194fc0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x194fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x194fc4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x194fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x194fc8: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x194fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x194fcc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194fd0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x194fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x194fd4: 0x24a55f28  addiu       $a1, $a1, 0x5F28
    ctx->pc = 0x194fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24360));
    // 0x194fd8: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x194fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x194fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fe0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x194fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x194fe4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x194fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x194fe8: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x194fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x194fec: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x194fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x194ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194FF0u;
    SET_GPR_U32(ctx, 31, 0x194FF8u);
    ctx->pc = 0x194FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FF0u;
    // 0x194ff4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194FF0u, 0x194FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FF8u;
label_194ff8:
    // 0x194ff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ffc: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x194FFCu;
    {
        const bool branch_taken_0x194ffc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FFCu;
        // 0x195000: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ffc) {
            ctx->pc = 0x195030u;
            goto label_195030;
        }
    }
    ctx->pc = 0x195004u;
    // 0x195004: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195008: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x195008u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19500c: 0x24a55f70  addiu       $a1, $a1, 0x5F70
    ctx->pc = 0x19500cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24432));
    // 0x195010: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x195010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195014: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x195014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195018: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x195018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x19501c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x19501cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x195020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195020u;
    SET_GPR_U32(ctx, 31, 0x195028u);
    ctx->pc = 0x195024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195020u;
    // 0x195024: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195020u, 0x195028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195028u;
label_195028:
    // 0x195028: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19502c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x19502cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195030:
    // 0x195030: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x195030u;
    {
        const bool branch_taken_0x195030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195030u;
        // 0x195034: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195030) {
            ctx->pc = 0x19507Cu;
            goto label_19507c;
        }
    }
    ctx->pc = 0x195038u;
    // 0x195038: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x195038u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19503c: 0x0  nop
    ctx->pc = 0x19503cu;
    // NOP
label_195040:
    // 0x195040: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195040u;
    {
        const bool branch_taken_0x195040 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195040u;
        // 0x195044: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195040) {
            ctx->pc = 0x195060u;
            goto label_195060;
        }
    }
    ctx->pc = 0x195048u;
    // 0x195048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19504c: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x19504cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x195050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195050u;
    SET_GPR_U32(ctx, 31, 0x195058u);
    ctx->pc = 0x195054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195050u;
    // 0x195054: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195050u, 0x195058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195058u;
label_195058:
    // 0x195058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19505c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x19505cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_195060:
    // 0x195060: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x195060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x195064: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x195064u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195068: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19506c: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x19506cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x195070: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x195070u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x195074: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x195074u;
    {
        const bool branch_taken_0x195074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195074u;
        // 0x195078: 0x82980b  movn        $s3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195074) {
            ctx->pc = 0x195040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195040;
        }
    }
    ctx->pc = 0x19507Cu;
label_19507c:
    // 0x19507c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19507cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195080: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195080u;
    {
        const bool branch_taken_0x195080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195080) {
            ctx->pc = 0x195090u;
            goto label_195090;
        }
    }
    ctx->pc = 0x195088u;
    // 0x195088: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195088u;
    SET_GPR_U32(ctx, 31, 0x195090u);
    ctx->pc = 0x19508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195088u;
    // 0x19508c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195088u, 0x195090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195090u;
label_195090:
    // 0x195090: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x195090u;
    {
        const bool branch_taken_0x195090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195090u;
        // 0x195094: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195090) {
            ctx->pc = 0x1950CCu;
            goto label_1950cc;
        }
    }
    ctx->pc = 0x195098u;
    // 0x195098: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19509c: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x19509cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1950a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1950a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950a4: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x1950a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x1950a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1950a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950ac: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1950acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1950b0: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1950b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1950b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1950B4u;
    SET_GPR_U32(ctx, 31, 0x1950BCu);
    ctx->pc = 0x1950B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1950B4u;
    // 0x1950b8: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1950B4u, 0x1950BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1950BCu;
label_1950bc:
    // 0x1950bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1950bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950c0: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x1950c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x1950c4: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x1950c4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x1950c8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1950c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_1950cc:
    // 0x1950cc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1950CCu;
    {
        const bool branch_taken_0x1950cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1950D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950CCu;
        // 0x1950d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950cc) {
            ctx->pc = 0x195144u;
            goto label_195144;
        }
    }
    ctx->pc = 0x1950D4u;
    // 0x1950d4: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1950d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_1950d8:
    // 0x1950d8: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1950D8u;
    {
        const bool branch_taken_0x1950d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1950DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950D8u;
        // 0x1950dc: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950d8) {
            ctx->pc = 0x1950F8u;
            goto label_1950f8;
        }
    }
    ctx->pc = 0x1950E0u;
    // 0x1950e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1950e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950e4: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x1950e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
    // 0x1950e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1950E8u;
    SET_GPR_U32(ctx, 31, 0x1950F0u);
    ctx->pc = 0x1950ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1950E8u;
    // 0x1950ec: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1950E8u, 0x1950F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1950F0u;
label_1950f0:
    // 0x1950f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1950f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950f4: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x1950f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1950f8:
    // 0x1950f8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1950F8u;
    {
        const bool branch_taken_0x1950f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1950FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950F8u;
        // 0x1950fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950f8) {
            ctx->pc = 0x195130u;
            goto label_195130;
        }
    }
    ctx->pc = 0x195100u;
label_195100:
    // 0x195100: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195100u;
    {
        const bool branch_taken_0x195100 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x195100) {
            ctx->pc = 0x195104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195100u;
            // 0x195104: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195124u;
            goto label_195124;
        }
    }
    ctx->pc = 0x195108u;
    // 0x195108: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x195108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x19510c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195110: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x195110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195114: 0xc065308  jal         func_194C20
    ctx->pc = 0x195114u;
    SET_GPR_U32(ctx, 31, 0x19511Cu);
    ctx->pc = 0x195118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195114u;
    // 0x195118: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    goto label_194c20;
    ctx->pc = 0x19511Cu;
label_19511c:
    // 0x19511c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19511cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195120: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_195124:
    // 0x195124: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x195124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x195128: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x195128u;
    {
        const bool branch_taken_0x195128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195128) {
            ctx->pc = 0x195100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195100;
        }
    }
    ctx->pc = 0x195130u;
label_195130:
    // 0x195130: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195130u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195134: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x195134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195138: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x195138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19513c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19513Cu;
    {
        const bool branch_taken_0x19513c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19513c) {
            ctx->pc = 0x1950D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1950d8;
        }
    }
    ctx->pc = 0x195144u;
label_195144:
    // 0x195144: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x195144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195148: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195148u;
    {
        const bool branch_taken_0x195148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195148u;
        // 0x19514c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195148) {
            ctx->pc = 0x19515Cu;
            goto label_19515c;
        }
    }
    ctx->pc = 0x195150u;
    // 0x195150: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195150u;
    SET_GPR_U32(ctx, 31, 0x195158u);
    ctx->pc = 0x195154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195150u;
    // 0x195154: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195150u, 0x195158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195158u;
label_195158:
    // 0x195158: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x195158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19515c:
    // 0x19515c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19515cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x195160: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x195160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x195164: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x195164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x195168: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x195168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19516c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x19516cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x195170: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x195170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195174: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x195174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195178: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x195178u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19517c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19517cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195180: 0x3e00008  jr          $ra
    ctx->pc = 0x195180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195180u;
        // 0x195184: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195188u;
    // 0x195188: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x195188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x19518c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19518cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195190: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x195190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x195194: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x195194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x195198: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x195198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19519c: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x19519cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1951a0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1951a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1951a4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1951a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1951a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1951a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951ac: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1951acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1951b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1951b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1951b4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1951b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1951b8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1951b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1951bc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1951bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1951c0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1951c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1951c4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1951c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1951c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1951c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1951cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951CCu;
    SET_GPR_U32(ctx, 31, 0x1951D4u);
    ctx->pc = 0x1951D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951CCu;
    // 0x1951d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951CCu, 0x1951D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1951D4u;
label_1951d4:
    // 0x1951d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1951d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1951d8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1951d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1951dc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1951dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1951e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951E4u;
    SET_GPR_U32(ctx, 31, 0x1951ECu);
    ctx->pc = 0x1951E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951E4u;
    // 0x1951e8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951E4u, 0x1951ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1951ECu;
label_1951ec:
    // 0x1951ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1951ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1951f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1951f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951f4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1951f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1951f8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1951f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1951fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1951FCu;
    SET_GPR_U32(ctx, 31, 0x195204u);
    ctx->pc = 0x195200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1951FCu;
    // 0x195200: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1951FCu, 0x195204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195204u;
label_195204:
    // 0x195204: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x195204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x195208: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x195208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19520c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19520cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x195210: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x195210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x195214: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195218: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x195218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x19521c: 0x24a55f28  addiu       $a1, $a1, 0x5F28
    ctx->pc = 0x19521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24360));
    // 0x195220: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x195220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x195224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195228: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x195228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x19522c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19522cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x195230: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x195230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x195234: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x195234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x195238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195238u;
    SET_GPR_U32(ctx, 31, 0x195240u);
    ctx->pc = 0x19523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195238u;
    // 0x19523c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195238u, 0x195240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195240u;
label_195240:
    // 0x195240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195244: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x195244u;
    {
        const bool branch_taken_0x195244 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195244u;
        // 0x195248: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195244) {
            ctx->pc = 0x195278u;
            goto label_195278;
        }
    }
    ctx->pc = 0x19524Cu;
    // 0x19524c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19524cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195250: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x195250u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195254: 0x24a55f70  addiu       $a1, $a1, 0x5F70
    ctx->pc = 0x195254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24432));
    // 0x195258: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x195258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19525c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19525cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195260: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x195260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x195264: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x195264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x195268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195268u;
    SET_GPR_U32(ctx, 31, 0x195270u);
    ctx->pc = 0x19526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195268u;
    // 0x19526c: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195268u, 0x195270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195270u;
label_195270:
    // 0x195270: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195274: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195278:
    // 0x195278: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x195278u;
    {
        const bool branch_taken_0x195278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195278u;
        // 0x19527c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195278) {
            ctx->pc = 0x1952C4u;
            goto label_1952c4;
        }
    }
    ctx->pc = 0x195280u;
    // 0x195280: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x195280u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x195284: 0x0  nop
    ctx->pc = 0x195284u;
    // NOP
label_195288:
    // 0x195288: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195288u;
    {
        const bool branch_taken_0x195288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195288u;
        // 0x19528c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195288) {
            ctx->pc = 0x1952A8u;
            goto label_1952a8;
        }
    }
    ctx->pc = 0x195290u;
    // 0x195290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195294: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x195294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x195298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195298u;
    SET_GPR_U32(ctx, 31, 0x1952A0u);
    ctx->pc = 0x19529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195298u;
    // 0x19529c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195298u, 0x1952A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952A0u;
label_1952a0:
    // 0x1952a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1952a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952a4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1952a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1952a8:
    // 0x1952a8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x1952a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1952ac: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x1952acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1952b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1952b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1952b4: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x1952b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x1952b8: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x1952b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1952bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1952BCu;
    {
        const bool branch_taken_0x1952bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1952C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952BCu;
        // 0x1952c0: 0x82980b  movn        $s3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952bc) {
            ctx->pc = 0x195288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195288;
        }
    }
    ctx->pc = 0x1952C4u;
label_1952c4:
    // 0x1952c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1952c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1952c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1952C8u;
    {
        const bool branch_taken_0x1952c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1952c8) {
            ctx->pc = 0x1952D8u;
            goto label_1952d8;
        }
    }
    ctx->pc = 0x1952D0u;
    // 0x1952d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1952D0u;
    SET_GPR_U32(ctx, 31, 0x1952D8u);
    ctx->pc = 0x1952D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952D0u;
    // 0x1952d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1952D0u, 0x1952D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952D8u;
label_1952d8:
    // 0x1952d8: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1952D8u;
    {
        const bool branch_taken_0x1952d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1952DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952D8u;
        // 0x1952dc: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952d8) {
            ctx->pc = 0x195314u;
            goto label_195314;
        }
    }
    ctx->pc = 0x1952E0u;
    // 0x1952e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1952e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1952e4: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x1952e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1952e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1952e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952ec: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x1952ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x1952f0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1952f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952f4: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1952f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1952f8: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1952f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1952fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1952FCu;
    SET_GPR_U32(ctx, 31, 0x195304u);
    ctx->pc = 0x195300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952FCu;
    // 0x195300: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1952FCu, 0x195304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195304u;
label_195304:
    // 0x195304: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x195304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195308: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x195308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x19530c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x19530cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x195310: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195310u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195314:
    // 0x195314: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x195314u;
    {
        const bool branch_taken_0x195314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195314u;
        // 0x195318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195314) {
            ctx->pc = 0x19538Cu;
            goto label_19538c;
        }
    }
    ctx->pc = 0x19531Cu;
    // 0x19531c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x19531cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_195320:
    // 0x195320: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195320u;
    {
        const bool branch_taken_0x195320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195320u;
        // 0x195324: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195320) {
            ctx->pc = 0x195340u;
            goto label_195340;
        }
    }
    ctx->pc = 0x195328u;
    // 0x195328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19532c: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x19532cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
    // 0x195330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195330u;
    SET_GPR_U32(ctx, 31, 0x195338u);
    ctx->pc = 0x195334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195330u;
    // 0x195334: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195330u, 0x195338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195338u;
label_195338:
    // 0x195338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19533c: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x19533cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_195340:
    // 0x195340: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x195340u;
    {
        const bool branch_taken_0x195340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x195344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195340u;
        // 0x195344: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195340) {
            ctx->pc = 0x195378u;
            goto label_195378;
        }
    }
    ctx->pc = 0x195348u;
label_195348:
    // 0x195348: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195348u;
    {
        const bool branch_taken_0x195348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x195348) {
            ctx->pc = 0x19534Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195348u;
            // 0x19534c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19536Cu;
            goto label_19536c;
        }
    }
    ctx->pc = 0x195350u;
    // 0x195350: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x195350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x195354: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x195354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195358: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x195358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19535c: 0xc065308  jal         func_194C20
    ctx->pc = 0x19535Cu;
    SET_GPR_U32(ctx, 31, 0x195364u);
    ctx->pc = 0x195360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19535Cu;
    // 0x195360: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    goto label_194c20;
    ctx->pc = 0x195364u;
label_195364:
    // 0x195364: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19536c:
    // 0x19536c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x19536cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x195370: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x195370u;
    {
        const bool branch_taken_0x195370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195370) {
            ctx->pc = 0x195348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195348;
        }
    }
    ctx->pc = 0x195378u;
label_195378:
    // 0x195378: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195378u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19537c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x19537cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195380: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x195380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x195384: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x195384u;
    {
        const bool branch_taken_0x195384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195384) {
            ctx->pc = 0x195320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195320;
        }
    }
    ctx->pc = 0x19538Cu;
label_19538c:
    // 0x19538c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x19538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195390: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195390u;
    {
        const bool branch_taken_0x195390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195390u;
        // 0x195394: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195390) {
            ctx->pc = 0x1953A4u;
            goto label_1953a4;
        }
    }
    ctx->pc = 0x195398u;
    // 0x195398: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195398u;
    SET_GPR_U32(ctx, 31, 0x1953A0u);
    ctx->pc = 0x19539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195398u;
    // 0x19539c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195398u, 0x1953A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1953A0u;
label_1953a0:
    // 0x1953a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1953a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1953a4:
    // 0x1953a4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1953a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1953a8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1953a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1953ac: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1953acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1953b0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1953b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1953b4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1953b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1953b8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1953b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1953bc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1953bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1953c0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1953c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1953c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1953c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1953c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1953C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1953CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1953C8u;
        // 0x1953cc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1953C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1953D0u;
}
