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

// Function: sub_006E0998
// Address: 0x6e0998 - 0x6e0cb0
void sub_006E0998_0x6e0998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0998_0x6e0998");
#endif

    switch (ctx->pc) {
        case 0x6e09e0u: goto label_6e09e0;
        case 0x6e0a04u: goto label_6e0a04;
        case 0x6e0a28u: goto label_6e0a28;
        case 0x6e0a74u: goto label_6e0a74;
        case 0x6e0ab0u: goto label_6e0ab0;
        case 0x6e0adcu: goto label_6e0adc;
        case 0x6e0b00u: goto label_6e0b00;
        case 0x6e0b1cu: goto label_6e0b1c;
        case 0x6e0b64u: goto label_6e0b64;
        case 0x6e0b9cu: goto label_6e0b9c;
        default: break;
    }

    ctx->pc = 0x6e0998u;

    // 0x6e0998: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6e0998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6e099c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6e099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6e09a0: 0x27a20011  addiu       $v0, $sp, 0x11
    ctx->pc = 0x6e09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6e09a4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6e09a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6e09a8: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x6e09a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6e09ac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6e09acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6e09b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6e09b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e09b4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6e09b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6e09b8: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x6e09b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e09bc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6e09bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6e09c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6e09c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e09c4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6e09c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6e09c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6e09c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6e09cc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6e09ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6e09d0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6e09d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6e09d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6e09d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6e09d8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6e09d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6e09dc: 0x0  nop
    ctx->pc = 0x6e09dcu;
    // NOP
label_6e09e0:
    // 0x6e09e0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x6e09e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e09e4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6e09e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6e09e8: 0x0  nop
    ctx->pc = 0x6e09e8u;
    // NOP
    // 0x6e09ec: 0x0  nop
    ctx->pc = 0x6e09ecu;
    // NOP
    // 0x6e09f0: 0x0  nop
    ctx->pc = 0x6e09f0u;
    // NOP
    // 0x6e09f4: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E09F4u;
    {
        const bool branch_taken_0x6e09f4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6E09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E09F4u;
        // 0x6e09f8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e09f4) {
            ctx->pc = 0x6E09E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e09e0;
        }
    }
    ctx->pc = 0x6E09FCu;
    // 0x6e09fc: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6E09FCu;
    SET_GPR_U32(ctx, 31, 0x6E0A04u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6E09FCu, 0x6E0A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0A04u;
label_6e0a04:
    // 0x6e0a04: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6e0a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e0a08: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a10: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e0a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a14: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6e0a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a18: 0x24a5c618  addiu       $a1, $a1, -0x39E8
    ctx->pc = 0x6e0a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952472));
    // 0x6e0a1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e0a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0A20u;
    SET_GPR_U32(ctx, 31, 0x6E0A28u);
    ctx->pc = 0x6E0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0A20u;
    // 0x6e0a24: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0A20u, 0x6E0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0A28u;
label_6e0a28:
    // 0x6e0a28: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0a2c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0A2Cu;
    {
        const bool branch_taken_0x6e0a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A2Cu;
        // 0x6e0a30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a2c) {
            ctx->pc = 0x6E0A44u;
            goto label_6e0a44;
        }
    }
    ctx->pc = 0x6E0A34u;
    // 0x6e0a34: 0x14800053  bnez        $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x6E0A34u;
    {
        const bool branch_taken_0x6e0a34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A34u;
        // 0x6e0a38: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a34) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0A3Cu;
    // 0x6e0a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0a40: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x6e0a40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_6e0a44:
    // 0x6e0a44: 0x1480004f  bnez        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6E0A44u;
    {
        const bool branch_taken_0x6e0a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A44u;
        // 0x6e0a48: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a44) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0A4Cu;
    // 0x6e0a4c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0a50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a54: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x6e0a54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a58: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e0a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a5c: 0x24a5c660  addiu       $a1, $a1, -0x39A0
    ctx->pc = 0x6e0a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952544));
    // 0x6e0a60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e0a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e0a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0a68: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6e0a68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e0a6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0A6Cu;
    SET_GPR_U32(ctx, 31, 0x6E0A74u);
    ctx->pc = 0x6E0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0A6Cu;
    // 0x6e0a70: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0A6Cu, 0x6E0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0A74u;
label_6e0a74:
    // 0x6e0a74: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e0a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0a78: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0A78u;
    {
        const bool branch_taken_0x6e0a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A78u;
        // 0x6e0a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a78) {
            ctx->pc = 0x6E0A90u;
            goto label_6e0a90;
        }
    }
    ctx->pc = 0x6E0A80u;
    // 0x6e0a80: 0x14800040  bnez        $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6E0A80u;
    {
        const bool branch_taken_0x6e0a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A80u;
        // 0x6e0a84: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a80) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0A88u;
    // 0x6e0a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0a8c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x6e0a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_6e0a90:
    // 0x6e0a90: 0x1480003c  bnez        $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6E0A90u;
    {
        const bool branch_taken_0x6e0a90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0A90u;
        // 0x6e0a94: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0a90) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0A98u;
    // 0x6e0a98: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0aa0: 0x24a5c6d0  addiu       $a1, $a1, -0x3930
    ctx->pc = 0x6e0aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952656));
    // 0x6e0aa4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e0aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0aa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0AA8u;
    SET_GPR_U32(ctx, 31, 0x6E0AB0u);
    ctx->pc = 0x6E0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0AA8u;
    // 0x6e0aac: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0AA8u, 0x6E0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0AB0u;
label_6e0ab0:
    // 0x6e0ab0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e0ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0ab4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0AB4u;
    {
        const bool branch_taken_0x6e0ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0AB4u;
        // 0x6e0ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0ab4) {
            ctx->pc = 0x6E0ACCu;
            goto label_6e0acc;
        }
    }
    ctx->pc = 0x6E0ABCu;
    // 0x6e0abc: 0x14800031  bnez        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6E0ABCu;
    {
        const bool branch_taken_0x6e0abc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0ABCu;
        // 0x6e0ac0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0abc) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0AC4u;
    // 0x6e0ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0ac8: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x6e0ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_6e0acc:
    // 0x6e0acc: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6E0ACCu;
    {
        const bool branch_taken_0x6e0acc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0ACCu;
        // 0x6e0ad0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0acc) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0AD4u;
    // 0x6e0ad4: 0xc199d88  jal         func_667620
    ctx->pc = 0x6E0AD4u;
    SET_GPR_U32(ctx, 31, 0x6E0ADCu);
    ctx->pc = 0x6E0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0AD4u;
    // 0x6e0ad8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x6E0AD4u, 0x6E0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0ADCu;
label_6e0adc:
    // 0x6e0adc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0ADCu;
    {
        const bool branch_taken_0x6e0adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0ADCu;
        // 0x6e0ae0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0adc) {
            ctx->pc = 0x6E0AECu;
            goto label_6e0aec;
        }
    }
    ctx->pc = 0x6E0AE4u;
    // 0x6e0ae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0ae8: 0xa3a20004  sb          $v0, 0x4($sp)
    ctx->pc = 0x6e0ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 2));
label_6e0aec:
    // 0x6e0aec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6e0aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0af0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6e0af0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0af4: 0x27b10005  addiu       $s1, $sp, 0x5
    ctx->pc = 0x6e0af4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 5));
    // 0x6e0af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0afc: 0x0  nop
    ctx->pc = 0x6e0afcu;
    // NOP
label_6e0b00:
    // 0x6e0b00: 0x27c5c660  addiu       $a1, $fp, -0x39A0
    ctx->pc = 0x6e0b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294952544));
    // 0x6e0b04: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e0b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e0b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e0b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b10: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6e0b10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e0b14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0B14u;
    SET_GPR_U32(ctx, 31, 0x6E0B1Cu);
    ctx->pc = 0x6E0B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0B14u;
    // 0x6e0b18: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0B14u, 0x6E0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0B1Cu;
label_6e0b1c:
    // 0x6e0b1c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0b20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0B20u;
    {
        const bool branch_taken_0x6e0b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B20u;
        // 0x6e0b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b20) {
            ctx->pc = 0x6E0B30u;
            goto label_6e0b30;
        }
    }
    ctx->pc = 0x6E0B28u;
    // 0x6e0b28: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E0B28u;
    {
        const bool branch_taken_0x6e0b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e0b28) {
            ctx->pc = 0x6E0B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0B28u;
            // 0x6e0b2c: 0xa2370000  sb          $s7, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0B30u;
            goto label_6e0b30;
        }
    }
    ctx->pc = 0x6E0B30u;
label_6e0b30:
    // 0x6e0b30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6e0b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6e0b34: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E0B34u;
    {
        const bool branch_taken_0x6e0b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B34u;
        // 0x6e0b38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b34) {
            ctx->pc = 0x6E0B80u;
            goto label_6e0b80;
        }
    }
    ctx->pc = 0x6E0B3Cu;
    // 0x6e0b3c: 0x2a02000d  slti        $v0, $s0, 0xD
    ctx->pc = 0x6e0b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x6e0b40: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6E0B40u;
    {
        const bool branch_taken_0x6e0b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B40u;
        // 0x6e0b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b40) {
            ctx->pc = 0x6E0B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e0b00;
        }
    }
    ctx->pc = 0x6E0B48u;
    // 0x6e0b48: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0b4c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e0b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b50: 0x24a5c708  addiu       $a1, $a1, -0x38F8
    ctx->pc = 0x6e0b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952712));
    // 0x6e0b54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e0b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b58: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6e0b58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0b5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0B5Cu;
    SET_GPR_U32(ctx, 31, 0x6E0B64u);
    ctx->pc = 0x6E0B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0B5Cu;
    // 0x6e0b60: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0B5Cu, 0x6E0B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0B64u;
label_6e0b64:
    // 0x6e0b64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6e0b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0b68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0B68u;
    {
        const bool branch_taken_0x6e0b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B68u;
        // 0x6e0b6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b68) {
            ctx->pc = 0x6E0B80u;
            goto label_6e0b80;
        }
    }
    ctx->pc = 0x6E0B70u;
    // 0x6e0b70: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E0B70u;
    {
        const bool branch_taken_0x6e0b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B70u;
        // 0x6e0b74: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b70) {
            ctx->pc = 0x6E0B84u;
            goto label_6e0b84;
        }
    }
    ctx->pc = 0x6E0B78u;
    // 0x6e0b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0b7c: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x6e0b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
label_6e0b80:
    // 0x6e0b80: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6e0b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6e0b84:
    // 0x6e0b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0b88: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0B88u;
    {
        const bool branch_taken_0x6e0b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B88u;
        // 0x6e0b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b88) {
            ctx->pc = 0x6E0B98u;
            goto label_6e0b98;
        }
    }
    ctx->pc = 0x6E0B90u;
    // 0x6e0b90: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x6E0B90u;
    {
        const bool branch_taken_0x6e0b90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0B90u;
        // 0x6e0b94: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0b90) {
            ctx->pc = 0x6E0BCCu;
            goto label_6e0bcc;
        }
    }
    ctx->pc = 0x6E0B98u;
label_6e0b98:
    // 0x6e0b98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e0b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6e0b9c:
    // 0x6e0b9c: 0x2a020012  slti        $v0, $s0, 0x12
    ctx->pc = 0x6e0b9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x6e0ba0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E0BA0u;
    {
        const bool branch_taken_0x6e0ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0BA0u;
        // 0x6e0ba4: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0ba0) {
            ctx->pc = 0x6E0BC4u;
            goto label_6e0bc4;
        }
    }
    ctx->pc = 0x6E0BA8u;
    // 0x6e0ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e0ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0bac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6e0bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e0bb0: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E0BB0u;
    {
        const bool branch_taken_0x6e0bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6e0bb0) {
            ctx->pc = 0x6E0BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0BB0u;
            // 0x6e0bb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0B9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e0b9c;
        }
    }
    ctx->pc = 0x6E0BB8u;
    // 0x6e0bb8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6e0bb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6e0bbc: 0x5695fff7  bnel        $s4, $s5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E0BBCu;
    {
        const bool branch_taken_0x6e0bbc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        if (branch_taken_0x6e0bbc) {
            ctx->pc = 0x6E0BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0BBCu;
            // 0x6e0bc0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0B9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e0b9c;
        }
    }
    ctx->pc = 0x6E0BC4u;
label_6e0bc4:
    // 0x6e0bc4: 0x1695002d  bne         $s4, $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x6E0BC4u;
    {
        const bool branch_taken_0x6e0bc4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x6E0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0BC4u;
        // 0x6e0bc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0bc4) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0BCCu;
label_6e0bcc:
    // 0x6e0bcc: 0x2e020012  sltiu       $v0, $s0, 0x12
    ctx->pc = 0x6e0bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x6e0bd0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6E0BD0u;
    {
        const bool branch_taken_0x6e0bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0BD0u;
        // 0x6e0bd4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0bd0) {
            ctx->pc = 0x6E0C78u;
            goto label_6e0c78;
        }
    }
    ctx->pc = 0x6E0BD8u;
    // 0x6e0bd8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6e0bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6e0bdc: 0x2442c770  addiu       $v0, $v0, -0x3890
    ctx->pc = 0x6e0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952816));
    // 0x6e0be0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e0be4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e0be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e0be8: 0x800008  jr          $a0
    ctx->pc = 0x6E0BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E0BF0u: goto label_6e0bf0;
            case 0x6E0BF8u: goto label_6e0bf8;
            case 0x6E0C00u: goto label_6e0c00;
            case 0x6E0C08u: goto label_6e0c08;
            case 0x6E0C10u: goto label_6e0c10;
            case 0x6E0C18u: goto label_6e0c18;
            case 0x6E0C20u: goto label_6e0c20;
            case 0x6E0C28u: goto label_6e0c28;
            case 0x6E0C30u: goto label_6e0c30;
            case 0x6E0C38u: goto label_6e0c38;
            case 0x6E0C40u: goto label_6e0c40;
            case 0x6E0C48u: goto label_6e0c48;
            case 0x6E0C50u: goto label_6e0c50;
            case 0x6E0C58u: goto label_6e0c58;
            case 0x6E0C60u: goto label_6e0c60;
            case 0x6E0C68u: goto label_6e0c68;
            case 0x6E0C70u: goto label_6e0c70;
            case 0x6E0C78u: goto label_6e0c78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0BE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E0BF0u;
label_6e0bf0:
    // 0x6e0bf0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6E0BF0u;
    {
        const bool branch_taken_0x6e0bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0BF0u;
        // 0x6e0bf4: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0bf0) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0BF8u;
label_6e0bf8:
    // 0x6e0bf8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6E0BF8u;
    {
        const bool branch_taken_0x6e0bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0BF8u;
        // 0x6e0bfc: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0bf8) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C00u;
label_6e0c00:
    // 0x6e0c00: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6E0C00u;
    {
        const bool branch_taken_0x6e0c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C00u;
        // 0x6e0c04: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c00) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C08u;
label_6e0c08:
    // 0x6e0c08: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6E0C08u;
    {
        const bool branch_taken_0x6e0c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C08u;
        // 0x6e0c0c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c08) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C10u;
label_6e0c10:
    // 0x6e0c10: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6E0C10u;
    {
        const bool branch_taken_0x6e0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C10u;
        // 0x6e0c14: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c10) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C18u;
label_6e0c18:
    // 0x6e0c18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6E0C18u;
    {
        const bool branch_taken_0x6e0c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C18u;
        // 0x6e0c1c: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c18) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C20u;
label_6e0c20:
    // 0x6e0c20: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6E0C20u;
    {
        const bool branch_taken_0x6e0c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C20u;
        // 0x6e0c24: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c20) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C28u;
label_6e0c28:
    // 0x6e0c28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6E0C28u;
    {
        const bool branch_taken_0x6e0c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C28u;
        // 0x6e0c2c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c28) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C30u;
label_6e0c30:
    // 0x6e0c30: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6E0C30u;
    {
        const bool branch_taken_0x6e0c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C30u;
        // 0x6e0c34: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c30) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C38u;
label_6e0c38:
    // 0x6e0c38: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6E0C38u;
    {
        const bool branch_taken_0x6e0c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C38u;
        // 0x6e0c3c: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c38) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C40u;
label_6e0c40:
    // 0x6e0c40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E0C40u;
    {
        const bool branch_taken_0x6e0c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C40u;
        // 0x6e0c44: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c40) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C48u;
label_6e0c48:
    // 0x6e0c48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6E0C48u;
    {
        const bool branch_taken_0x6e0c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C48u;
        // 0x6e0c4c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c48) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C50u;
label_6e0c50:
    // 0x6e0c50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E0C50u;
    {
        const bool branch_taken_0x6e0c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C50u;
        // 0x6e0c54: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c50) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C58u;
label_6e0c58:
    // 0x6e0c58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E0C58u;
    {
        const bool branch_taken_0x6e0c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C58u;
        // 0x6e0c5c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c58) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C60u;
label_6e0c60:
    // 0x6e0c60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E0C60u;
    {
        const bool branch_taken_0x6e0c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C60u;
        // 0x6e0c64: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c60) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C68u;
label_6e0c68:
    // 0x6e0c68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E0C68u;
    {
        const bool branch_taken_0x6e0c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C68u;
        // 0x6e0c6c: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c68) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C70u;
label_6e0c70:
    // 0x6e0c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E0C70u;
    {
        const bool branch_taken_0x6e0c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0C70u;
        // 0x6e0c74: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0c70) {
            ctx->pc = 0x6E0C7Cu;
            goto label_6e0c7c;
        }
    }
    ctx->pc = 0x6E0C78u;
label_6e0c78:
    // 0x6e0c78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e0c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6e0c7c:
    // 0x6e0c7c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6e0c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6e0c80: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6e0c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6e0c84: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6e0c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e0c88: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6e0c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e0c8c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6e0c8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e0c90: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6e0c90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e0c94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6e0c94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e0c98: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6e0c98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e0c9c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6e0c9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e0ca0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6e0ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e0ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0CA4u;
        // 0x6e0ca8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0CACu;
    // 0x6e0cac: 0x0  nop
    ctx->pc = 0x6e0cacu;
    // NOP
}
