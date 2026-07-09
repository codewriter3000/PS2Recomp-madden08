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

// Function: sub_00809A58
// Address: 0x809a58 - 0x809e50
void sub_00809A58_0x809a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00809A58_0x809a58");
#endif

    switch (ctx->pc) {
        case 0x809ab4u: goto label_809ab4;
        case 0x809ad4u: goto label_809ad4;
        case 0x809ae8u: goto label_809ae8;
        case 0x809b04u: goto label_809b04;
        case 0x809b34u: goto label_809b34;
        case 0x809b58u: goto label_809b58;
        case 0x809b70u: goto label_809b70;
        case 0x809c20u: goto label_809c20;
        case 0x809c40u: goto label_809c40;
        case 0x809c4cu: goto label_809c4c;
        case 0x809c5cu: goto label_809c5c;
        case 0x809c90u: goto label_809c90;
        case 0x809cb0u: goto label_809cb0;
        case 0x809cc8u: goto label_809cc8;
        case 0x809cdcu: goto label_809cdc;
        case 0x809d00u: goto label_809d00;
        case 0x809d38u: goto label_809d38;
        case 0x809d5cu: goto label_809d5c;
        case 0x809d8cu: goto label_809d8c;
        case 0x809da0u: goto label_809da0;
        case 0x809dc8u: goto label_809dc8;
        case 0x809de4u: goto label_809de4;
        default: break;
    }

    ctx->pc = 0x809a58u;

    // 0x809a58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x809a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x809a5c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x809a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x809a60: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x809a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x809a64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x809a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x809a68: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x809a68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a6c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x809a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x809a70: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x809a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a74: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x809a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x809a78: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x809a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x809a7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x809a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x809a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x809a84: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x809a84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a88: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x809a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x809a8c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x809a8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809a90: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x809a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x809a94: 0x2456d680  addiu       $s6, $v0, -0x2980
    ctx->pc = 0x809a94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956672));
    // 0x809a98: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x809a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x809a9c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x809a9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809aa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x809aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x809aa4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x809aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809aa8: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x809aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x809aac: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x809AACu;
    SET_GPR_U32(ctx, 31, 0x809AB4u);
    ctx->pc = 0x809AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809AACu;
    // 0x809ab0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x809AACu, 0x809AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809AB4u;
label_809ab4:
    // 0x809ab4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809ab8: 0x562000d4  bnel        $s1, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x809AB8u;
    {
        const bool branch_taken_0x809ab8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x809ab8) {
            ctx->pc = 0x809ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809AB8u;
            // 0x809abc: 0x96630000  lhu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809E0Cu;
            goto label_809e0c;
        }
    }
    ctx->pc = 0x809AC0u;
    // 0x809ac0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x809ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x809ac4: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x809ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x809ac8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x809ac8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809acc: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x809ACCu;
    SET_GPR_U32(ctx, 31, 0x809AD4u);
    ctx->pc = 0x809AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809ACCu;
    // 0x809ad0: 0x2484d660  addiu       $a0, $a0, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x809ACCu, 0x809AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809AD4u;
label_809ad4:
    // 0x809ad4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809ad8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x809AD8u;
    {
        const bool branch_taken_0x809ad8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x809ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809AD8u;
        // 0x809adc: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ad8) {
            ctx->pc = 0x809AF0u;
            goto label_809af0;
        }
    }
    ctx->pc = 0x809AE0u;
    // 0x809ae0: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x809AE0u;
    SET_GPR_U32(ctx, 31, 0x809AE8u);
    ctx->pc = 0x809AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809AE0u;
    // 0x809ae4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x809AE0u, 0x809AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809AE8u;
label_809ae8:
    // 0x809ae8: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x809AE8u;
    {
        const bool branch_taken_0x809ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809AE8u;
        // 0x809aec: 0x96630000  lhu         $v1, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ae8) {
            ctx->pc = 0x809E0Cu;
            goto label_809e0c;
        }
    }
    ctx->pc = 0x809AF0u;
label_809af0:
    // 0x809af0: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x809af0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809af4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x809af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809af8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x809af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809afc: 0xc202414  jal         func_809050
    ctx->pc = 0x809AFCu;
    SET_GPR_U32(ctx, 31, 0x809B04u);
    ctx->pc = 0x809B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809AFCu;
    // 0x809b00: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x809AFCu, 0x809B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809B04u;
label_809b04:
    // 0x809b04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809b08: 0x162000b3  bnez        $s1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x809B08u;
    {
        const bool branch_taken_0x809b08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x809B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B08u;
        // 0x809b0c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b08) {
            ctx->pc = 0x809DD8u;
            goto label_809dd8;
        }
    }
    ctx->pc = 0x809B10u;
    // 0x809b10: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809b14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x809b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x809b18: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x809b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x809b1c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809b20: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x809b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x809b24: 0x1443004b  bne         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x809B24u;
    {
        const bool branch_taken_0x809b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x809B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B24u;
        // 0x809b28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b24) {
            ctx->pc = 0x809C54u;
            goto label_809c54;
        }
    }
    ctx->pc = 0x809B2Cu;
    // 0x809b2c: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x809B2Cu;
    SET_GPR_U32(ctx, 31, 0x809B34u);
    ctx->pc = 0x809B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809B2Cu;
    // 0x809b30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x809B2Cu, 0x809B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809B34u;
label_809b34:
    // 0x809b34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809b38: 0x1620003f  bnez        $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x809B38u;
    {
        const bool branch_taken_0x809b38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x809b38) {
            ctx->pc = 0x809C38u;
            goto label_809c38;
        }
    }
    ctx->pc = 0x809B40u;
    // 0x809b40: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x809B40u;
    {
        const bool branch_taken_0x809b40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x809B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B40u;
        // 0x809b44: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b40) {
            ctx->pc = 0x809B80u;
            goto label_809b80;
        }
    }
    ctx->pc = 0x809B48u;
    // 0x809b48: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x809b48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x809b4c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x809b4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x809b50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x809B50u;
    {
        const bool branch_taken_0x809b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B50u;
        // 0x809b54: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b50) {
            ctx->pc = 0x809B5Cu;
            goto label_809b5c;
        }
    }
    ctx->pc = 0x809B58u;
label_809b58:
    // 0x809b58: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x809b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_809b5c:
    // 0x809b5c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x809b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x809b60: 0x10b20006  beq         $a1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x809B60u;
    {
        const bool branch_taken_0x809b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x809B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B60u;
        // 0x809b64: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b60) {
            ctx->pc = 0x809B7Cu;
            goto label_809b7c;
        }
    }
    ctx->pc = 0x809B68u;
    // 0x809b68: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x809B68u;
    SET_GPR_U32(ctx, 31, 0x809B70u);
    ctx->pc = 0x809B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809B68u;
    // 0x809b6c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x809B68u, 0x809B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809B70u;
label_809b70:
    // 0x809b70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x809b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x809b74: 0x1474fff8  bne         $v1, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x809B74u;
    {
        const bool branch_taken_0x809b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x809B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B74u;
        // 0x809b78: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b74) {
            ctx->pc = 0x809B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809b58;
        }
    }
    ctx->pc = 0x809B7Cu;
label_809b7c:
    // 0x809b7c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809b80:
    // 0x809b80: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x809b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809b84: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x809b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x809b88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x809b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x809b8c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x809b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x809b90: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x809b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809b94: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x809b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x809b98: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x809B98u;
    {
        const bool branch_taken_0x809b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x809B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809B98u;
        // 0x809b9c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809b98) {
            ctx->pc = 0x809BD8u;
            goto label_809bd8;
        }
    }
    ctx->pc = 0x809BA0u;
    // 0x809ba0: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x809ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x809ba4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x809ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809ba8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x809ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809bac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x809bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x809bb0: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x809bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x809bb4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809bb8: 0xa4600014  sh          $zero, 0x14($v1)
    ctx->pc = 0x809bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x809bbc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809bc0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x809bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x809bc4: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x809bc4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x809bc8: 0x94620044  lhu         $v0, 0x44($v1)
    ctx->pc = 0x809bc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x809bcc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x809bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x809bd0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x809BD0u;
    {
        const bool branch_taken_0x809bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809BD0u;
        // 0x809bd4: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809bd0) {
            ctx->pc = 0x809C38u;
            goto label_809c38;
        }
    }
    ctx->pc = 0x809BD8u;
label_809bd8:
    // 0x809bd8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x809bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x809bdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x809bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x809be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x809be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809be4: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x809be4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x809be8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x809be8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809bec: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x809becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x809bf0: 0x90430033  lbu         $v1, 0x33($v0)
    ctx->pc = 0x809bf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x809bf4: 0xe3200b  movn        $a0, $a3, $v1
    ctx->pc = 0x809bf4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    // 0x809bf8: 0xacc40018  sw          $a0, 0x18($a2)
    ctx->pc = 0x809bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 4));
    // 0x809bfc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c00: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x809c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x809c04: 0x90820031  lbu         $v0, 0x31($a0)
    ctx->pc = 0x809c04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x809c08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x809c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x809c0c: 0xa0820031  sb          $v0, 0x31($a0)
    ctx->pc = 0x809c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x809c10: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c14: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x809c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x809c18: 0xc200d4c  jal         func_803530
    ctx->pc = 0x809C18u;
    SET_GPR_U32(ctx, 31, 0x809C20u);
    ctx->pc = 0x809C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809C18u;
    // 0x809c1c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x809C18u, 0x809C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809C20u;
label_809c20:
    // 0x809c20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c24: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x809c24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x809c28: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c2c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x809c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x809c30: 0x9464002c  lhu         $a0, 0x2C($v1)
    ctx->pc = 0x809c30u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x809c34: 0xa6640000  sh          $a0, 0x0($s3)
    ctx->pc = 0x809c34u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 4));
label_809c38:
    // 0x809c38: 0xc2024d2  jal         func_809348
    ctx->pc = 0x809C38u;
    SET_GPR_U32(ctx, 31, 0x809C40u);
    ctx->pc = 0x809C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809C38u;
    // 0x809c3c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x809C38u, 0x809C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809C40u;
label_809c40:
    // 0x809c40: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x809c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809c44: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x809C44u;
    SET_GPR_U32(ctx, 31, 0x809C4Cu);
    ctx->pc = 0x809C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809C44u;
    // 0x809c48: 0x26e4d660  addiu       $a0, $s7, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x809C44u, 0x809C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809C4Cu;
label_809c4c:
    // 0x809c4c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x809C4Cu;
    {
        const bool branch_taken_0x809c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x809c4c) {
            ctx->pc = 0x809DD0u;
            goto label_809dd0;
        }
    }
    ctx->pc = 0x809C54u;
label_809c54:
    // 0x809c54: 0xc2025a2  jal         func_809688
    ctx->pc = 0x809C54u;
    SET_GPR_U32(ctx, 31, 0x809C5Cu);
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x809C54u, 0x809C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809C5Cu;
label_809c5c:
    // 0x809c5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809c60: 0x1620005d  bnez        $s1, . + 4 + (0x5D << 2)
    ctx->pc = 0x809C60u;
    {
        const bool branch_taken_0x809c60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x809C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809C60u;
        // 0x809c64: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809c60) {
            ctx->pc = 0x809DD8u;
            goto label_809dd8;
        }
    }
    ctx->pc = 0x809C68u;
    // 0x809c68: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809c6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x809c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809c70: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x809c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c74: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x809c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x809c78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x809c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x809c7c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x809c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x809c80: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x809c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809c84: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809c88: 0xc2020b2  jal         func_8082C8
    ctx->pc = 0x809C88u;
    SET_GPR_U32(ctx, 31, 0x809C90u);
    ctx->pc = 0x809C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809C88u;
    // 0x809c8c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8082C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8082C8u, 0x809C88u, 0x809C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809C90u;
label_809c90:
    // 0x809c90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809c90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809c94: 0x16200040  bnez        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x809C94u;
    {
        const bool branch_taken_0x809c94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x809C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809C94u;
        // 0x809c98: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809c94) {
            ctx->pc = 0x809D98u;
            goto label_809d98;
        }
    }
    ctx->pc = 0x809C9Cu;
    // 0x809c9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x809c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809ca0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x809ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x809ca4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x809ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x809ca8: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x809CA8u;
    SET_GPR_U32(ctx, 31, 0x809CB0u);
    ctx->pc = 0x809CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809CA8u;
    // 0x809cac: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x809CA8u, 0x809CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809CB0u;
label_809cb0:
    // 0x809cb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809cb4: 0x1620002d  bnez        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x809CB4u;
    {
        const bool branch_taken_0x809cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x809CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809CB4u;
        // 0x809cb8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809cb4) {
            ctx->pc = 0x809D6Cu;
            goto label_809d6c;
        }
    }
    ctx->pc = 0x809CBCu;
    // 0x809cbc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x809cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x809cc0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x809cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x809cc4: 0x0  nop
    ctx->pc = 0x809cc4u;
    // NOP
label_809cc8:
    // 0x809cc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x809cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809ccc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x809cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x809cd0: 0x24c700f8  addiu       $a3, $a2, 0xF8
    ctx->pc = 0x809cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 248));
    // 0x809cd4: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x809CD4u;
    SET_GPR_U32(ctx, 31, 0x809CDCu);
    ctx->pc = 0x809CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809CD4u;
    // 0x809cd8: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x809CD4u, 0x809CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809CDCu;
label_809cdc:
    // 0x809cdc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x809cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x809ce0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x809CE0u;
    {
        const bool branch_taken_0x809ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809CE0u;
        // 0x809ce4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ce0) {
            ctx->pc = 0x809D4Cu;
            goto label_809d4c;
        }
    }
    ctx->pc = 0x809CE8u;
    // 0x809ce8: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x809ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x809cec: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x809cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x809cf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x809cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x809cf4: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x809cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x809cf8: 0xc202020  jal         func_808080
    ctx->pc = 0x809CF8u;
    SET_GPR_U32(ctx, 31, 0x809D00u);
    ctx->pc = 0x809CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809CF8u;
    // 0x809cfc: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808080u, 0x809CF8u, 0x809D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809D00u;
label_809d00:
    // 0x809d00: 0x56200013  bnel        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x809D00u;
    {
        const bool branch_taken_0x809d00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x809d00) {
            ctx->pc = 0x809D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809D00u;
            // 0x809d04: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809D50u;
            goto label_809d50;
        }
    }
    ctx->pc = 0x809D08u;
    // 0x809d08: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x809d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x809d0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x809d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809d10: 0xa470000c  sh          $s0, 0xC($v1)
    ctx->pc = 0x809d10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 16));
    // 0x809d14: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x809d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x809d18: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x809d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x809d1c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x809d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x809d20: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x809d20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x809d24: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809d28: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x809d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x809d2c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x809d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x809d30: 0xc200e06  jal         func_803818
    ctx->pc = 0x809D30u;
    SET_GPR_U32(ctx, 31, 0x809D38u);
    ctx->pc = 0x809D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809D30u;
    // 0x809d34: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803818u, 0x809D30u, 0x809D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809D38u;
label_809d38:
    // 0x809d38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809d3c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x809d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x809d40: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x809d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x809d44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x809d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x809d48: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x809d48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_809d4c:
    // 0x809d4c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809d50:
    // 0x809d50: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x809d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x809d54: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x809D54u;
    SET_GPR_U32(ctx, 31, 0x809D5Cu);
    ctx->pc = 0x809D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809D54u;
    // 0x809d58: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x809D54u, 0x809D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809D5Cu;
label_809d5c:
    // 0x809d5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x809d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809d60: 0x1220ffd9  beqz        $s1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x809D60u;
    {
        const bool branch_taken_0x809d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x809D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809D60u;
        // 0x809d64: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809d60) {
            ctx->pc = 0x809CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809cc8;
        }
    }
    ctx->pc = 0x809D68u;
    // 0x809d68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x809d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_809d6c:
    // 0x809d6c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x809D6Cu;
    {
        const bool branch_taken_0x809d6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x809d6c) {
            ctx->pc = 0x809D7Cu;
            goto label_809d7c;
        }
    }
    ctx->pc = 0x809D74u;
    // 0x809d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x809D74u;
    {
        const bool branch_taken_0x809d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809D74u;
        // 0x809d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809d74) {
            ctx->pc = 0x809D90u;
            goto label_809d90;
        }
    }
    ctx->pc = 0x809D7Cu;
label_809d7c:
    // 0x809d7c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x809D7Cu;
    {
        const bool branch_taken_0x809d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x809D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809D7Cu;
        // 0x809d80: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809d7c) {
            ctx->pc = 0x809DA8u;
            goto label_809da8;
        }
    }
    ctx->pc = 0x809D84u;
    // 0x809d84: 0xc202096  jal         func_808258
    ctx->pc = 0x809D84u;
    SET_GPR_U32(ctx, 31, 0x809D8Cu);
    ctx->pc = 0x809D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809D84u;
    // 0x809d88: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808258u, 0x809D84u, 0x809D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809D8Cu;
label_809d8c:
    // 0x809d8c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x809d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_809d90:
    // 0x809d90: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x809D90u;
    {
        const bool branch_taken_0x809d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x809D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809D90u;
        // 0x809d94: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809d90) {
            ctx->pc = 0x809DACu;
            goto label_809dac;
        }
    }
    ctx->pc = 0x809D98u;
label_809d98:
    // 0x809d98: 0xc2024d2  jal         func_809348
    ctx->pc = 0x809D98u;
    SET_GPR_U32(ctx, 31, 0x809DA0u);
    ctx->pc = 0x809D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809D98u;
    // 0x809d9c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x809D98u, 0x809DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809DA0u;
label_809da0:
    // 0x809da0: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x809DA0u;
    {
        const bool branch_taken_0x809da0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x809DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809DA0u;
        // 0x809da4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809da0) {
            ctx->pc = 0x809DD8u;
            goto label_809dd8;
        }
    }
    ctx->pc = 0x809DA8u;
label_809da8:
    // 0x809da8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x809da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_809dac:
    // 0x809dac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x809dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x809db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x809db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809db4: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x809db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x809db8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809dbc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x809dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x809dc0: 0xc200d4c  jal         func_803530
    ctx->pc = 0x809DC0u;
    SET_GPR_U32(ctx, 31, 0x809DC8u);
    ctx->pc = 0x809DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809DC0u;
    // 0x809dc4: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x809DC0u, 0x809DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809DC8u;
label_809dc8:
    // 0x809dc8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809dcc: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x809dccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_809dd0:
    // 0x809dd0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x809DD0u;
    {
        const bool branch_taken_0x809dd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x809DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809DD0u;
        // 0x809dd4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809dd0) {
            ctx->pc = 0x809DECu;
            goto label_809dec;
        }
    }
    ctx->pc = 0x809DD8u;
label_809dd8:
    // 0x809dd8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x809dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809ddc: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x809DDCu;
    SET_GPR_U32(ctx, 31, 0x809DE4u);
    ctx->pc = 0x809DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809DDCu;
    // 0x809de0: 0x2444d680  addiu       $a0, $v0, -0x2980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x809DDCu, 0x809DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809DE4u;
label_809de4:
    // 0x809de4: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x809DE4u;
    {
        const bool branch_taken_0x809de4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x809de4) {
            ctx->pc = 0x809DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809DE4u;
            // 0x809de8: 0x96630000  lhu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809E0Cu;
            goto label_809e0c;
        }
    }
    ctx->pc = 0x809DECu;
label_809dec:
    // 0x809dec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809df0: 0x8f842060  lw          $a0, 0x2060($gp)
    ctx->pc = 0x809df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x809df4: 0xac7e000c  sw          $fp, 0xC($v1)
    ctx->pc = 0x809df4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 30));
    // 0x809df8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809dfc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x809dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x809e00: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x809e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809e04: 0xaf832060  sw          $v1, 0x2060($gp)
    ctx->pc = 0x809e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8288), GPR_U32(ctx, 3));
    // 0x809e08: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x809e08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_809e0c:
    // 0x809e0c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x809e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x809e10: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x809e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x809e14: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x809e14u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x809e18: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x809e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x809e1c: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x809e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x809e20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x809e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809e24: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x809e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x809e28: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x809e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x809e2c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x809e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x809e30: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x809e30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x809e34: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x809e34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x809e38: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x809e38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x809e3c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x809e3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x809e40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x809e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809e44: 0x3e00008  jr          $ra
    ctx->pc = 0x809E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809E44u;
        // 0x809e48: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809E4Cu;
    // 0x809e4c: 0x0  nop
    ctx->pc = 0x809e4cu;
    // NOP
}
