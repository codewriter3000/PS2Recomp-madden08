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

// Function: sub_00639960
// Address: 0x639960 - 0x639db8
void sub_00639960_0x639960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00639960_0x639960");
#endif

    switch (ctx->pc) {
        case 0x6399a4u: goto label_6399a4;
        case 0x6399c0u: goto label_6399c0;
        case 0x6399c4u: goto label_6399c4;
        case 0x639a0cu: goto label_639a0c;
        case 0x639abcu: goto label_639abc;
        case 0x639ad4u: goto label_639ad4;
        case 0x639b04u: goto label_639b04;
        case 0x639b20u: goto label_639b20;
        case 0x639b24u: goto label_639b24;
        case 0x639b6cu: goto label_639b6c;
        case 0x639c1cu: goto label_639c1c;
        case 0x639c34u: goto label_639c34;
        case 0x639c64u: goto label_639c64;
        case 0x639c80u: goto label_639c80;
        case 0x639c84u: goto label_639c84;
        case 0x639cccu: goto label_639ccc;
        case 0x639d7cu: goto label_639d7c;
        case 0x639d94u: goto label_639d94;
        default: break;
    }

    ctx->pc = 0x639960u;

    // 0x639960: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x639960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x639964: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x639964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x639968: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x639968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63996c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63996cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x639970: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x639970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x639974: 0x24a53968  addiu       $a1, $a1, 0x3968
    ctx->pc = 0x639974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14696));
    // 0x639978: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x639978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x63997c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63997cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639980: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x639980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x639984: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x639984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x639988: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x639988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x63998c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x63998cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x639990: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x639990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x639994: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x639994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x639998: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x639998u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x63999c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63999Cu;
    SET_GPR_U32(ctx, 31, 0x6399A4u);
    ctx->pc = 0x6399A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63999Cu;
    // 0x6399a0: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63999Cu, 0x6399A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6399A4u;
label_6399a4:
    // 0x6399a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6399a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6399a8: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6399A8u;
    {
        const bool branch_taken_0x6399a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6399ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6399A8u;
        // 0x6399ac: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6399a8) {
            ctx->pc = 0x639A78u;
            goto label_639a78;
        }
    }
    ctx->pc = 0x6399B0u;
    // 0x6399b0: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x6399b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6399b4: 0x24529308  addiu       $s2, $v0, -0x6CF8
    ctx->pc = 0x6399b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x6399b8: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x6399b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x6399bc: 0x0  nop
    ctx->pc = 0x6399bcu;
    // NOP
label_6399c0:
    // 0x6399c0: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x6399c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_6399c4:
    // 0x6399c4: 0x27a60046  addiu       $a2, $sp, 0x46
    ctx->pc = 0x6399c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
    // 0x6399c8: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x6399c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6399cc: 0x27a20041  addiu       $v0, $sp, 0x41
    ctx->pc = 0x6399ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x6399d0: 0x27a30042  addiu       $v1, $sp, 0x42
    ctx->pc = 0x6399d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x6399d4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6399d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6399d8: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x6399d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x6399dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6399dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6399e0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x6399e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x6399e4: 0x26253998  addiu       $a1, $s1, 0x3998
    ctx->pc = 0x6399e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14744));
    // 0x6399e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6399e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6399ec: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6399ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6399f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6399f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6399f4: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x6399f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6399f8: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x6399f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6399fc: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x6399fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x639a00: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x639a00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x639a04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639A04u;
    SET_GPR_U32(ctx, 31, 0x639A0Cu);
    ctx->pc = 0x639A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639A04u;
    // 0x639a08: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639A04u, 0x639A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639A0Cu;
label_639a0c:
    // 0x639a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639a10: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x639A10u;
    {
        const bool branch_taken_0x639a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A10u;
        // 0x639a14: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a10) {
            ctx->pc = 0x639A78u;
            goto label_639a78;
        }
    }
    ctx->pc = 0x639A18u;
    // 0x639a18: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x639a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x639a1c: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x639A1Cu;
    {
        const bool branch_taken_0x639a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A1Cu;
        // 0x639a20: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a1c) {
            ctx->pc = 0x6399C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6399c4;
        }
    }
    ctx->pc = 0x639A24u;
    // 0x639a24: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x639a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639a28: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x639a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x639a2c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x639a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x639a30: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x639a30u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x639a34: 0x93a80041  lbu         $t0, 0x41($sp)
    ctx->pc = 0x639a34u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x639a38: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x639a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x639a3c: 0x93a90042  lbu         $t1, 0x42($sp)
    ctx->pc = 0x639a3cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x639a40: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x639a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x639a44: 0x97aa0044  lhu         $t2, 0x44($sp)
    ctx->pc = 0x639a44u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x639a48: 0x97ab0046  lhu         $t3, 0x46($sp)
    ctx->pc = 0x639a48u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x639a4c: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x639a4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x639a50: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x639a50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x639a54: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x639a54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x639a58: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639a58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639a5c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639a60: 0xa047000c  sb          $a3, 0xC($v0)
    ctx->pc = 0x639a60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x639a64: 0xa048000d  sb          $t0, 0xD($v0)
    ctx->pc = 0x639a64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x639a68: 0xa049000e  sb          $t1, 0xE($v0)
    ctx->pc = 0x639a68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x639a6c: 0xa44a0010  sh          $t2, 0x10($v0)
    ctx->pc = 0x639a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x639a70: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x639A70u;
    {
        const bool branch_taken_0x639a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A70u;
        // 0x639a74: 0xa44b0020  sh          $t3, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a70) {
            ctx->pc = 0x6399C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6399c0;
        }
    }
    ctx->pc = 0x639A78u;
label_639a78:
    // 0x639a78: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x639A78u;
    {
        const bool branch_taken_0x639a78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x639A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A78u;
        // 0x639a7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a78) {
            ctx->pc = 0x639A9Cu;
            goto label_639a9c;
        }
    }
    ctx->pc = 0x639A80u;
    // 0x639a80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x639a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x639a84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639A84u;
    {
        const bool branch_taken_0x639a84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A84u;
        // 0x639a88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a84) {
            ctx->pc = 0x639A9Cu;
            goto label_639a9c;
        }
    }
    ctx->pc = 0x639A8Cu;
    // 0x639a8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639A8Cu;
    {
        const bool branch_taken_0x639a8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A8Cu;
        // 0x639a90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a8c) {
            ctx->pc = 0x639A9Cu;
            goto label_639a9c;
        }
    }
    ctx->pc = 0x639A94u;
    // 0x639a94: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639A94u;
    {
        const bool branch_taken_0x639a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x639A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639A94u;
        // 0x639a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639a94) {
            ctx->pc = 0x639AA4u;
            goto label_639aa4;
        }
    }
    ctx->pc = 0x639A9Cu;
label_639a9c:
    // 0x639a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_639aa4:
    // 0x639aa4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639AA4u;
    {
        const bool branch_taken_0x639aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639AA4u;
        // 0x639aa8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639aa4) {
            ctx->pc = 0x639AC4u;
            goto label_639ac4;
        }
    }
    ctx->pc = 0x639AACu;
    // 0x639aac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x639AACu;
    {
        const bool branch_taken_0x639aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639AACu;
        // 0x639ab0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639aac) {
            ctx->pc = 0x639AD4u;
            goto label_639ad4;
        }
    }
    ctx->pc = 0x639AB4u;
    // 0x639ab4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639AB4u;
    SET_GPR_U32(ctx, 31, 0x639ABCu);
    ctx->pc = 0x639AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639AB4u;
    // 0x639ab8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639AB4u, 0x639ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639ABCu;
label_639abc:
    // 0x639abc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x639ABCu;
    {
        const bool branch_taken_0x639abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639ABCu;
        // 0x639ac0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639abc) {
            ctx->pc = 0x639AD4u;
            goto label_639ad4;
        }
    }
    ctx->pc = 0x639AC4u;
label_639ac4:
    // 0x639ac4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639AC4u;
    {
        const bool branch_taken_0x639ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x639ac4) {
            ctx->pc = 0x639AD4u;
            goto label_639ad4;
        }
    }
    ctx->pc = 0x639ACCu;
    // 0x639acc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639ACCu;
    SET_GPR_U32(ctx, 31, 0x639AD4u);
    ctx->pc = 0x639AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639ACCu;
    // 0x639ad0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639ACCu, 0x639AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639AD4u;
label_639ad4:
    // 0x639ad4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x639ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x639ad8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x639ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x639adc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x639adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x639ae0: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x639ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x639ae4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x639ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x639ae8: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x639AE8u;
    {
        const bool branch_taken_0x639ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639AE8u;
        // 0x639aec: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639ae8) {
            ctx->pc = 0x639BD8u;
            goto label_639bd8;
        }
    }
    ctx->pc = 0x639AF0u;
    // 0x639af0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x639af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x639af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639af8: 0x24a53a58  addiu       $a1, $a1, 0x3A58
    ctx->pc = 0x639af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14936));
    // 0x639afc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639AFCu;
    SET_GPR_U32(ctx, 31, 0x639B04u);
    ctx->pc = 0x639B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639AFCu;
    // 0x639b00: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639AFCu, 0x639B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639B04u;
label_639b04:
    // 0x639b04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639b08: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x639B08u;
    {
        const bool branch_taken_0x639b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639B08u;
        // 0x639b0c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639b08) {
            ctx->pc = 0x639BD8u;
            goto label_639bd8;
        }
    }
    ctx->pc = 0x639B10u;
    // 0x639b10: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x639b10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639b14: 0x24529650  addiu       $s2, $v0, -0x69B0
    ctx->pc = 0x639b14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x639b18: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x639b18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x639b1c: 0x0  nop
    ctx->pc = 0x639b1cu;
    // NOP
label_639b20:
    // 0x639b20: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x639b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_639b24:
    // 0x639b24: 0x27a60046  addiu       $a2, $sp, 0x46
    ctx->pc = 0x639b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
    // 0x639b28: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x639b28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x639b2c: 0x27a20041  addiu       $v0, $sp, 0x41
    ctx->pc = 0x639b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x639b30: 0x27a30042  addiu       $v1, $sp, 0x42
    ctx->pc = 0x639b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x639b34: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x639b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x639b38: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x639b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x639b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639b40: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x639b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x639b44: 0x26253a88  addiu       $a1, $s1, 0x3A88
    ctx->pc = 0x639b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14984));
    // 0x639b48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x639b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x639b4c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x639b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x639b50: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x639b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x639b54: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x639b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x639b58: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x639b58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x639b5c: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x639b5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x639b60: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x639b60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x639b64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639B64u;
    SET_GPR_U32(ctx, 31, 0x639B6Cu);
    ctx->pc = 0x639B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639B64u;
    // 0x639b68: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639B64u, 0x639B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639B6Cu;
label_639b6c:
    // 0x639b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639b70: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x639B70u;
    {
        const bool branch_taken_0x639b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639B70u;
        // 0x639b74: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639b70) {
            ctx->pc = 0x639BD8u;
            goto label_639bd8;
        }
    }
    ctx->pc = 0x639B78u;
    // 0x639b78: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x639b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x639b7c: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x639B7Cu;
    {
        const bool branch_taken_0x639b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639B7Cu;
        // 0x639b80: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639b7c) {
            ctx->pc = 0x639B24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639b24;
        }
    }
    ctx->pc = 0x639B84u;
    // 0x639b84: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x639b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639b88: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x639b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x639b8c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x639b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x639b90: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x639b90u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x639b94: 0x93a80041  lbu         $t0, 0x41($sp)
    ctx->pc = 0x639b94u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x639b98: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x639b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x639b9c: 0x93a90042  lbu         $t1, 0x42($sp)
    ctx->pc = 0x639b9cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x639ba0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x639ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x639ba4: 0x97aa0044  lhu         $t2, 0x44($sp)
    ctx->pc = 0x639ba4u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x639ba8: 0x97ab0046  lhu         $t3, 0x46($sp)
    ctx->pc = 0x639ba8u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x639bac: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x639bacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x639bb0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x639bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x639bb4: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x639bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x639bb8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639bbc: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639bc0: 0xa047000c  sb          $a3, 0xC($v0)
    ctx->pc = 0x639bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x639bc4: 0xa048000d  sb          $t0, 0xD($v0)
    ctx->pc = 0x639bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x639bc8: 0xa049000e  sb          $t1, 0xE($v0)
    ctx->pc = 0x639bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x639bcc: 0xa44a0010  sh          $t2, 0x10($v0)
    ctx->pc = 0x639bccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x639bd0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x639BD0u;
    {
        const bool branch_taken_0x639bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639BD0u;
        // 0x639bd4: 0xa44b0020  sh          $t3, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639bd0) {
            ctx->pc = 0x639B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639b20;
        }
    }
    ctx->pc = 0x639BD8u;
label_639bd8:
    // 0x639bd8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x639BD8u;
    {
        const bool branch_taken_0x639bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x639BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639BD8u;
        // 0x639bdc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639bd8) {
            ctx->pc = 0x639BFCu;
            goto label_639bfc;
        }
    }
    ctx->pc = 0x639BE0u;
    // 0x639be0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x639be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x639be4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639BE4u;
    {
        const bool branch_taken_0x639be4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639BE4u;
        // 0x639be8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639be4) {
            ctx->pc = 0x639BFCu;
            goto label_639bfc;
        }
    }
    ctx->pc = 0x639BECu;
    // 0x639bec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639BECu;
    {
        const bool branch_taken_0x639bec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639BECu;
        // 0x639bf0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639bec) {
            ctx->pc = 0x639BFCu;
            goto label_639bfc;
        }
    }
    ctx->pc = 0x639BF4u;
    // 0x639bf4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639BF4u;
    {
        const bool branch_taken_0x639bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x639BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639BF4u;
        // 0x639bf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639bf4) {
            ctx->pc = 0x639C04u;
            goto label_639c04;
        }
    }
    ctx->pc = 0x639BFCu;
label_639bfc:
    // 0x639bfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_639c04:
    // 0x639c04: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639C04u;
    {
        const bool branch_taken_0x639c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639C04u;
        // 0x639c08: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639c04) {
            ctx->pc = 0x639C24u;
            goto label_639c24;
        }
    }
    ctx->pc = 0x639C0Cu;
    // 0x639c0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x639C0Cu;
    {
        const bool branch_taken_0x639c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639C0Cu;
        // 0x639c10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639c0c) {
            ctx->pc = 0x639C34u;
            goto label_639c34;
        }
    }
    ctx->pc = 0x639C14u;
    // 0x639c14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639C14u;
    SET_GPR_U32(ctx, 31, 0x639C1Cu);
    ctx->pc = 0x639C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639C14u;
    // 0x639c18: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639C14u, 0x639C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639C1Cu;
label_639c1c:
    // 0x639c1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x639C1Cu;
    {
        const bool branch_taken_0x639c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639C1Cu;
        // 0x639c20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639c1c) {
            ctx->pc = 0x639C34u;
            goto label_639c34;
        }
    }
    ctx->pc = 0x639C24u;
label_639c24:
    // 0x639c24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639C24u;
    {
        const bool branch_taken_0x639c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x639c24) {
            ctx->pc = 0x639C34u;
            goto label_639c34;
        }
    }
    ctx->pc = 0x639C2Cu;
    // 0x639c2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639C2Cu;
    SET_GPR_U32(ctx, 31, 0x639C34u);
    ctx->pc = 0x639C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639C2Cu;
    // 0x639c30: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639C2Cu, 0x639C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639C34u;
label_639c34:
    // 0x639c34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x639c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x639c38: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x639c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x639c3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x639c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x639c40: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x639c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x639c44: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x639c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x639c48: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x639C48u;
    {
        const bool branch_taken_0x639c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639C48u;
        // 0x639c4c: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639c48) {
            ctx->pc = 0x639D38u;
            goto label_639d38;
        }
    }
    ctx->pc = 0x639C50u;
    // 0x639c50: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x639c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x639c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639c58: 0x24a53b48  addiu       $a1, $a1, 0x3B48
    ctx->pc = 0x639c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15176));
    // 0x639c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639C5Cu;
    SET_GPR_U32(ctx, 31, 0x639C64u);
    ctx->pc = 0x639C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639C5Cu;
    // 0x639c60: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639C5Cu, 0x639C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639C64u;
label_639c64:
    // 0x639c64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639c68: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x639C68u;
    {
        const bool branch_taken_0x639c68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639C68u;
        // 0x639c6c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639c68) {
            ctx->pc = 0x639D38u;
            goto label_639d38;
        }
    }
    ctx->pc = 0x639C70u;
    // 0x639c70: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x639c70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639c74: 0x245298f8  addiu       $s2, $v0, -0x6708
    ctx->pc = 0x639c74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x639c78: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x639c78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x639c7c: 0x0  nop
    ctx->pc = 0x639c7cu;
    // NOP
label_639c80:
    // 0x639c80: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x639c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_639c84:
    // 0x639c84: 0x27a60046  addiu       $a2, $sp, 0x46
    ctx->pc = 0x639c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 70));
    // 0x639c88: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x639c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x639c8c: 0x27a20041  addiu       $v0, $sp, 0x41
    ctx->pc = 0x639c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x639c90: 0x27a30042  addiu       $v1, $sp, 0x42
    ctx->pc = 0x639c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x639c94: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x639c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x639c98: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x639c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x639c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639ca0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x639ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x639ca4: 0x26253b78  addiu       $a1, $s1, 0x3B78
    ctx->pc = 0x639ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15224));
    // 0x639ca8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x639ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x639cac: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x639cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x639cb0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x639cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x639cb4: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x639cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x639cb8: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x639cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x639cbc: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x639cbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x639cc0: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x639cc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x639cc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639CC4u;
    SET_GPR_U32(ctx, 31, 0x639CCCu);
    ctx->pc = 0x639CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639CC4u;
    // 0x639cc8: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639CC4u, 0x639CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639CCCu;
label_639ccc:
    // 0x639ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639cd0: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x639CD0u;
    {
        const bool branch_taken_0x639cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639CD0u;
        // 0x639cd4: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639cd0) {
            ctx->pc = 0x639D38u;
            goto label_639d38;
        }
    }
    ctx->pc = 0x639CD8u;
    // 0x639cd8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x639cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x639cdc: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x639CDCu;
    {
        const bool branch_taken_0x639cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639CDCu;
        // 0x639ce0: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639cdc) {
            ctx->pc = 0x639C84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639c84;
        }
    }
    ctx->pc = 0x639CE4u;
    // 0x639ce4: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x639ce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639ce8: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x639ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x639cec: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x639cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x639cf0: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x639cf0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x639cf4: 0x93a80041  lbu         $t0, 0x41($sp)
    ctx->pc = 0x639cf4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x639cf8: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x639cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x639cfc: 0x93a90042  lbu         $t1, 0x42($sp)
    ctx->pc = 0x639cfcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x639d00: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x639d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x639d04: 0x97aa0044  lhu         $t2, 0x44($sp)
    ctx->pc = 0x639d04u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x639d08: 0x97ab0046  lhu         $t3, 0x46($sp)
    ctx->pc = 0x639d08u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x639d0c: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x639d0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x639d10: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x639d10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x639d14: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x639d14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x639d18: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639d1c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639d20: 0xa047000c  sb          $a3, 0xC($v0)
    ctx->pc = 0x639d20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x639d24: 0xa048000d  sb          $t0, 0xD($v0)
    ctx->pc = 0x639d24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x639d28: 0xa049000e  sb          $t1, 0xE($v0)
    ctx->pc = 0x639d28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x639d2c: 0xa44a0010  sh          $t2, 0x10($v0)
    ctx->pc = 0x639d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x639d30: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x639D30u;
    {
        const bool branch_taken_0x639d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D30u;
        // 0x639d34: 0xa44b0020  sh          $t3, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d30) {
            ctx->pc = 0x639C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639c80;
        }
    }
    ctx->pc = 0x639D38u;
label_639d38:
    // 0x639d38: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x639D38u;
    {
        const bool branch_taken_0x639d38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x639D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D38u;
        // 0x639d3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d38) {
            ctx->pc = 0x639D5Cu;
            goto label_639d5c;
        }
    }
    ctx->pc = 0x639D40u;
    // 0x639d40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x639d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x639d44: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639D44u;
    {
        const bool branch_taken_0x639d44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D44u;
        // 0x639d48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d44) {
            ctx->pc = 0x639D5Cu;
            goto label_639d5c;
        }
    }
    ctx->pc = 0x639D4Cu;
    // 0x639d4c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639D4Cu;
    {
        const bool branch_taken_0x639d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D4Cu;
        // 0x639d50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d4c) {
            ctx->pc = 0x639D5Cu;
            goto label_639d5c;
        }
    }
    ctx->pc = 0x639D54u;
    // 0x639d54: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639D54u;
    {
        const bool branch_taken_0x639d54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x639D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D54u;
        // 0x639d58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d54) {
            ctx->pc = 0x639D64u;
            goto label_639d64;
        }
    }
    ctx->pc = 0x639D5Cu;
label_639d5c:
    // 0x639d5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_639d64:
    // 0x639d64: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639D64u;
    {
        const bool branch_taken_0x639d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D64u;
        // 0x639d68: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d64) {
            ctx->pc = 0x639D84u;
            goto label_639d84;
        }
    }
    ctx->pc = 0x639D6Cu;
    // 0x639d6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x639D6Cu;
    {
        const bool branch_taken_0x639d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D6Cu;
        // 0x639d70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d6c) {
            ctx->pc = 0x639D94u;
            goto label_639d94;
        }
    }
    ctx->pc = 0x639D74u;
    // 0x639d74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639D74u;
    SET_GPR_U32(ctx, 31, 0x639D7Cu);
    ctx->pc = 0x639D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639D74u;
    // 0x639d78: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639D74u, 0x639D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639D7Cu;
label_639d7c:
    // 0x639d7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x639D7Cu;
    {
        const bool branch_taken_0x639d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D7Cu;
        // 0x639d80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d7c) {
            ctx->pc = 0x639D94u;
            goto label_639d94;
        }
    }
    ctx->pc = 0x639D84u;
label_639d84:
    // 0x639d84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x639D84u;
    {
        const bool branch_taken_0x639d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639D84u;
        // 0x639d88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639d84) {
            ctx->pc = 0x639D98u;
            goto label_639d98;
        }
    }
    ctx->pc = 0x639D8Cu;
    // 0x639d8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x639D8Cu;
    SET_GPR_U32(ctx, 31, 0x639D94u);
    ctx->pc = 0x639D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639D8Cu;
    // 0x639d90: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x639D8Cu, 0x639D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639D94u;
label_639d94:
    // 0x639d94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x639d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_639d98:
    // 0x639d98: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x639d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x639d9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x639d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x639da0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x639da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x639da4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x639da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x639da8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x639da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x639dac: 0x3e00008  jr          $ra
    ctx->pc = 0x639DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639DACu;
        // 0x639db0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639DB4u;
    // 0x639db4: 0x0  nop
    ctx->pc = 0x639db4u;
    // NOP
}
