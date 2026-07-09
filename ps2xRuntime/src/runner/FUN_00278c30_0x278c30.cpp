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

// Function: FUN_00278c30
// Address: 0x278c30 - 0x278db8
void FUN_00278c30_0x278c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278c30_0x278c30");
#endif

    switch (ctx->pc) {
        case 0x278c84u: goto label_278c84;
        case 0x278cbcu: goto label_278cbc;
        case 0x278ce8u: goto label_278ce8;
        case 0x278d40u: goto label_278d40;
        case 0x278d58u: goto label_278d58;
        case 0x278d70u: goto label_278d70;
        case 0x278d84u: goto label_278d84;
        case 0x278d8cu: goto label_278d8c;
        case 0x278d94u: goto label_278d94;
        default: break;
    }

    ctx->pc = 0x278c30u;

    // 0x278c30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x278c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x278c34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x278c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x278c38: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x278c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x278c3c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x278c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x278c40: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x278c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x278c44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x278c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x278c48: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x278c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x278c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x278c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278c50: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x278c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x278c54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x278c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278c58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x278c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x278c5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x278c5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278c60: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x278c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x278c64: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x278c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278c68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x278c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x278c6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278c70: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x278c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x278c74: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x278c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x278c78: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x278c78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x278c7c: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x278C7Cu;
    SET_GPR_U32(ctx, 31, 0x278C84u);
    ctx->pc = 0x278C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278C7Cu;
    // 0x278c80: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x278C7Cu, 0x278C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278C84u;
label_278c84:
    // 0x278c84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x278c84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278c88: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x278c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x278c8c: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x278c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
    // 0x278c90: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x278C90u;
    {
        const bool branch_taken_0x278c90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x278C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C90u;
        // 0x278c94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c90) {
            ctx->pc = 0x278CF0u;
            goto label_278cf0;
        }
    }
    ctx->pc = 0x278C98u;
    // 0x278c98: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x278c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x278c9c: 0x12700007  beq         $s3, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278C9Cu;
    {
        const bool branch_taken_0x278c9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x278CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C9Cu;
        // 0x278ca0: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c9c) {
            ctx->pc = 0x278CBCu;
            goto label_278cbc;
        }
    }
    ctx->pc = 0x278CA4u;
    // 0x278ca4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278ca8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x278ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278cac: 0x24a501a8  addiu       $a1, $a1, 0x1A8
    ctx->pc = 0x278cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 424));
    // 0x278cb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278cb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278CB4u;
    SET_GPR_U32(ctx, 31, 0x278CBCu);
    ctx->pc = 0x278CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278CB4u;
    // 0x278cb8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278CB4u, 0x278CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278CBCu;
label_278cbc:
    // 0x278cbc: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x278cbcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278cc0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278cc4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x278cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x278cc8: 0x24a501e0  addiu       $a1, $a1, 0x1E0
    ctx->pc = 0x278cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
    // 0x278ccc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x278cccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278cd0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x278cd0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278cd4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x278cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x278cd8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x278cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x278cdc: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x278cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x278ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278CE0u;
    SET_GPR_U32(ctx, 31, 0x278CE8u);
    ctx->pc = 0x278CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278CE0u;
    // 0x278ce4: 0x24097fff  addiu       $t1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278CE0u, 0x278CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278CE8u;
label_278ce8:
    // 0x278ce8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x278CE8u;
    {
        const bool branch_taken_0x278ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278CE8u;
        // 0x278cec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ce8) {
            ctx->pc = 0x278D44u;
            goto label_278d44;
        }
    }
    ctx->pc = 0x278CF0u;
label_278cf0:
    // 0x278cf0: 0x3c025043  lui         $v0, 0x5043
    ctx->pc = 0x278cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20547 << 16));
    // 0x278cf4: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x278cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
    // 0x278cf8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x278CF8u;
    {
        const bool branch_taken_0x278cf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x278CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278CF8u;
        // 0x278cfc: 0x3c025854  lui         $v0, 0x5854 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278cf8) {
            ctx->pc = 0x278D10u;
            goto label_278d10;
        }
    }
    ctx->pc = 0x278D00u;
    // 0x278d00: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278d04: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x278d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278d08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x278D08u;
    {
        const bool branch_taken_0x278d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278D08u;
        // 0x278d0c: 0x24a50298  addiu       $a1, $a1, 0x298 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278d08) {
            ctx->pc = 0x278D28u;
            goto label_278d28;
        }
    }
    ctx->pc = 0x278D10u;
label_278d10:
    // 0x278d10: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x278d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
    // 0x278d14: 0x5602000b  bnel        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x278D14u;
    {
        const bool branch_taken_0x278d14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x278d14) {
            ctx->pc = 0x278D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x278D14u;
            // 0x278d18: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278D44u;
            goto label_278d44;
        }
    }
    ctx->pc = 0x278D1Cu;
    // 0x278d1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278d20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x278d20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278d24: 0x24a50320  addiu       $a1, $a1, 0x320
    ctx->pc = 0x278d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 800));
label_278d28:
    // 0x278d28: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x278d28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278d2c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x278d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x278d30: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x278d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x278d34: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x278d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x278d38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278D38u;
    SET_GPR_U32(ctx, 31, 0x278D40u);
    ctx->pc = 0x278D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D38u;
    // 0x278d3c: 0x24097fff  addiu       $t1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278D38u, 0x278D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D40u;
label_278d40:
    // 0x278d40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x278d40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_278d44:
    // 0x278d44: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x278D44u;
    {
        const bool branch_taken_0x278d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x278D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278D44u;
        // 0x278d48: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278d44) {
            ctx->pc = 0x278D74u;
            goto label_278d74;
        }
    }
    ctx->pc = 0x278D4Cu;
    // 0x278d4c: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x278d4cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278d50: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x278D50u;
    SET_GPR_U32(ctx, 31, 0x278D58u);
    ctx->pc = 0x278D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D50u;
    // 0x278d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x278D50u, 0x278D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D58u;
label_278d58:
    // 0x278d58: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278d5c: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x278d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x278d60: 0x24a5fb20  addiu       $a1, $a1, -0x4E0
    ctx->pc = 0x278d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966048));
    // 0x278d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278d68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278D68u;
    SET_GPR_U32(ctx, 31, 0x278D70u);
    ctx->pc = 0x278D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D68u;
    // 0x278d6c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278D68u, 0x278D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D70u;
label_278d70:
    // 0x278d70: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x278d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_278d74:
    // 0x278d74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278D74u;
    {
        const bool branch_taken_0x278d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x278d74) {
            ctx->pc = 0x278D84u;
            goto label_278d84;
        }
    }
    ctx->pc = 0x278D7Cu;
    // 0x278d7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x278D7Cu;
    SET_GPR_U32(ctx, 31, 0x278D84u);
    ctx->pc = 0x278D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D7Cu;
    // 0x278d80: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x278D7Cu, 0x278D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D84u;
label_278d84:
    // 0x278d84: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x278D84u;
    SET_GPR_U32(ctx, 31, 0x278D8Cu);
    ctx->pc = 0x278D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D84u;
    // 0x278d88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x278D84u, 0x278D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D8Cu;
label_278d8c:
    // 0x278d8c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278D8Cu;
    SET_GPR_U32(ctx, 31, 0x278D94u);
    ctx->pc = 0x278D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278D8Cu;
    // 0x278d90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278D8Cu, 0x278D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278D94u;
label_278d94:
    // 0x278d94: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x278d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x278d98: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x278d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x278d9c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x278d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x278da0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x278da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x278da4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x278da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x278da8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x278da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x278dac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x278dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278db0: 0x3e00008  jr          $ra
    ctx->pc = 0x278DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278DB0u;
        // 0x278db4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278DB8u;
}
