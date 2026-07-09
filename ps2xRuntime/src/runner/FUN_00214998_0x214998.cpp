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

// Function: FUN_00214998
// Address: 0x214998 - 0x214b88
void FUN_00214998_0x214998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00214998_0x214998");
#endif

    switch (ctx->pc) {
        case 0x2149f0u: goto label_2149f0;
        case 0x214a84u: goto label_214a84;
        case 0x214ab8u: goto label_214ab8;
        case 0x214ac0u: goto label_214ac0;
        case 0x214ae8u: goto label_214ae8;
        case 0x214b3cu: goto label_214b3c;
        case 0x214b54u: goto label_214b54;
        default: break;
    }

    ctx->pc = 0x214998u;

    // 0x214998: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x214998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21499c: 0x9382d942  lbu         $v0, -0x26BE($gp)
    ctx->pc = 0x21499cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957378)));
    // 0x2149a0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2149a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2149a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2149a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2149a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2149a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2149ac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2149acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2149b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2149b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2149b4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2149b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2149b8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2149b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2149bc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2149bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2149c0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2149c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2149c4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2149c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2149c8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2149c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2149cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2149ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2149d0: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x2149d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x2149d4: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2149D4u;
    {
        const bool branch_taken_0x2149d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2149D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2149D4u;
        // 0x2149d8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2149d4) {
            ctx->pc = 0x214B54u;
            goto label_214b54;
        }
    }
    ctx->pc = 0x2149DCu;
    // 0x2149dc: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x2149dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2149e0: 0x2ca8003c  sltiu       $t0, $a1, 0x3C
    ctx->pc = 0x2149e0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x2149e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2149e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2149e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2149e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2149ec: 0x27a20012  addiu       $v0, $sp, 0x12
    ctx->pc = 0x2149ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
label_2149f0:
    // 0x2149f0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x2149f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2149f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2149f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2149f8: 0x0  nop
    ctx->pc = 0x2149f8u;
    // NOP
    // 0x2149fc: 0x0  nop
    ctx->pc = 0x2149fcu;
    // NOP
    // 0x214a00: 0x0  nop
    ctx->pc = 0x214a00u;
    // NOP
    // 0x214a04: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x214A04u;
    {
        const bool branch_taken_0x214a04 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x214A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A04u;
        // 0x214a08: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a04) {
            ctx->pc = 0x2149F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2149f0;
        }
    }
    ctx->pc = 0x214A0Cu;
    // 0x214a0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x214a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x214a10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x214a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x214a14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x214a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x214a18: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x214a18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x214a1c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x214a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x214a20: 0x15000010  bnez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x214A20u;
    {
        const bool branch_taken_0x214a20 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x214A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A20u;
        // 0x214a24: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a20) {
            ctx->pc = 0x214A64u;
            goto label_214a64;
        }
    }
    ctx->pc = 0x214A28u;
    // 0x214a28: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x214a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x214a2c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x214a2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x214a30: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x214A30u;
    {
        const bool branch_taken_0x214a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214a30) {
            ctx->pc = 0x214A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214A30u;
            // 0x214a34: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214A68u;
            goto label_214a68;
        }
    }
    ctx->pc = 0x214A38u;
    // 0x214a38: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x214a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x214a3c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x214a40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x214A40u;
    {
        const bool branch_taken_0x214a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214a40) {
            ctx->pc = 0x214A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214A40u;
            // 0x214a44: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214A68u;
            goto label_214a68;
        }
    }
    ctx->pc = 0x214A48u;
    // 0x214a48: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x214a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x214a4c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x214a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x214a50: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x214A50u;
    {
        const bool branch_taken_0x214a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214a50) {
            ctx->pc = 0x214A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214A50u;
            // 0x214a54: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214A68u;
            goto label_214a68;
        }
    }
    ctx->pc = 0x214A58u;
    // 0x214a58: 0x24a8ffae  addiu       $t0, $a1, -0x52
    ctx->pc = 0x214a58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x214a5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214A5Cu;
    {
        const bool branch_taken_0x214a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A5Cu;
        // 0x214a60: 0x2d080008  sltiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a5c) {
            ctx->pc = 0x214A68u;
            goto label_214a68;
        }
    }
    ctx->pc = 0x214A64u;
label_214a64:
    // 0x214a64: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x214a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_214a68:
    // 0x214a68: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x214a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214a6c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214a70: 0x24a59a00  addiu       $a1, $a1, -0x6600
    ctx->pc = 0x214a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    // 0x214a74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214a78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x214a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214A7Cu;
    SET_GPR_U32(ctx, 31, 0x214A84u);
    ctx->pc = 0x214A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214A7Cu;
    // 0x214a80: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214A7Cu, 0x214A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A84u;
label_214a84:
    // 0x214a84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x214a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214a88: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x214A88u;
    {
        const bool branch_taken_0x214a88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x214A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A88u;
        // 0x214a8c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a88) {
            ctx->pc = 0x214B44u;
            goto label_214b44;
        }
    }
    ctx->pc = 0x214A90u;
    // 0x214a90: 0x2ac20003  slti        $v0, $s6, 0x3
    ctx->pc = 0x214a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x214a94: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x214A94u;
    {
        const bool branch_taken_0x214a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214A94u;
        // 0x214a98: 0x161e00  sll         $v1, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214a94) {
            ctx->pc = 0x214B1Cu;
            goto label_214b1c;
        }
    }
    ctx->pc = 0x214A9Cu;
    // 0x214a9c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x214a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x214aa0: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x214aa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x214aa4: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x214aa4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x214aa8: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x214aa8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x214aac: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x214aacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214ab0: 0x3c170100  lui         $s7, 0x100
    ctx->pc = 0x214ab0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)256 << 16));
    // 0x214ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214ab8:
    // 0x214ab8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x214AB8u;
    SET_GPR_U32(ctx, 31, 0x214AC0u);
    ctx->pc = 0x214ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214AB8u;
    // 0x214abc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x214AB8u, 0x214AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214AC0u;
label_214ac0:
    // 0x214ac0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x214ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x214ac4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x214ac4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x214ac8: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x214ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x214acc: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x214accu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x214ad0: 0x1453fff9  bne         $v0, $s3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x214AD0u;
    {
        const bool branch_taken_0x214ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x214AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214AD0u;
        // 0x214ad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ad0) {
            ctx->pc = 0x214AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214ab8;
        }
    }
    ctx->pc = 0x214AD8u;
    // 0x214ad8: 0x27c59a78  addiu       $a1, $fp, -0x6588
    ctx->pc = 0x214ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294941304));
    // 0x214adc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x214adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214AE0u;
    SET_GPR_U32(ctx, 31, 0x214AE8u);
    ctx->pc = 0x214AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214AE0u;
    // 0x214ae4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214AE0u, 0x214AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214AE8u;
label_214ae8:
    // 0x214ae8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x214ae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214aec: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x214AECu;
    {
        const bool branch_taken_0x214aec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x214AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214AECu;
        // 0x214af0: 0x2ac20003  slti        $v0, $s6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214aec) {
            ctx->pc = 0x214B0Cu;
            goto label_214b0c;
        }
    }
    ctx->pc = 0x214AF4u;
    // 0x214af4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x214af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214af8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x214af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214afc: 0x2b603  sra         $s6, $v0, 24
    ctx->pc = 0x214afcu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 24));
    // 0x214b00: 0x2579021  addu        $s2, $s2, $s7
    ctx->pc = 0x214b00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x214b04: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x214b04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x214b08: 0x2ac20003  slti        $v0, $s6, 0x3
    ctx->pc = 0x214b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
label_214b0c:
    // 0x214b0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214B0Cu;
    {
        const bool branch_taken_0x214b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B0Cu;
        // 0x214b10: 0x83a70010  lb          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214b0c) {
            ctx->pc = 0x214B20u;
            goto label_214b20;
        }
    }
    ctx->pc = 0x214B14u;
    // 0x214b14: 0x1220ffe8  beqz        $s1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x214B14u;
    {
        const bool branch_taken_0x214b14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B14u;
        // 0x214b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214b14) {
            ctx->pc = 0x214AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_214ab8;
        }
    }
    ctx->pc = 0x214B1Cu;
label_214b1c:
    // 0x214b1c: 0x83a70010  lb          $a3, 0x10($sp)
    ctx->pc = 0x214b1cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_214b20:
    // 0x214b20: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214b24: 0x83a80011  lb          $t0, 0x11($sp)
    ctx->pc = 0x214b24u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x214b28: 0x24a59a98  addiu       $a1, $a1, -0x6568
    ctx->pc = 0x214b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941336));
    // 0x214b2c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x214b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x214b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214B34u;
    SET_GPR_U32(ctx, 31, 0x214B3Cu);
    ctx->pc = 0x214B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214B34u;
    // 0x214b38: 0x83a90012  lb          $t1, 0x12($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214B34u, 0x214B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B3Cu;
label_214b3c:
    // 0x214b3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x214b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x214b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214b44:
    // 0x214b44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214B44u;
    {
        const bool branch_taken_0x214b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B44u;
        // 0x214b48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214b44) {
            ctx->pc = 0x214B58u;
            goto label_214b58;
        }
    }
    ctx->pc = 0x214B4Cu;
    // 0x214b4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x214B4Cu;
    SET_GPR_U32(ctx, 31, 0x214B54u);
    ctx->pc = 0x214B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214B4Cu;
    // 0x214b50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x214B4Cu, 0x214B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B54u;
label_214b54:
    // 0x214b54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x214b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_214b58:
    // 0x214b58: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x214b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x214b5c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x214b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x214b60: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x214b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214b64: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x214b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214b68: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x214b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x214b6c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x214b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214b70: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x214b70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214b74: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x214b74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214b78: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x214b78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214b7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214b80: 0x3e00008  jr          $ra
    ctx->pc = 0x214B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B80u;
        // 0x214b84: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214B88u;
}
