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

// Function: FUN_007f8e98
// Address: 0x7f8e98 - 0x7f92b0
void FUN_007f8e98_0x7f8e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8e98_0x7f8e98");
#endif

    switch (ctx->pc) {
        case 0x7f8ee8u: goto label_7f8ee8;
        case 0x7f8f38u: goto label_7f8f38;
        case 0x7f8f60u: goto label_7f8f60;
        case 0x7f8fbcu: goto label_7f8fbc;
        case 0x7f8fd4u: goto label_7f8fd4;
        case 0x7f9010u: goto label_7f9010;
        case 0x7f9090u: goto label_7f9090;
        case 0x7f90a8u: goto label_7f90a8;
        case 0x7f90dcu: goto label_7f90dc;
        case 0x7f919cu: goto label_7f919c;
        case 0x7f91b4u: goto label_7f91b4;
        case 0x7f91e0u: goto label_7f91e0;
        case 0x7f9220u: goto label_7f9220;
        case 0x7f9234u: goto label_7f9234;
        case 0x7f9254u: goto label_7f9254;
        case 0x7f9270u: goto label_7f9270;
        default: break;
    }

    ctx->pc = 0x7f8e98u;

    // 0x7f8e98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7f8e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7f8e9c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7f8e9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f8ea0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7f8ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7f8ea4: 0x8f952058  lw          $s5, 0x2058($gp)
    ctx->pc = 0x7f8ea4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8ea8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7f8ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7f8eac: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7f8eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7f8eb0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7f8eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7f8eb4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7f8eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7f8eb8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7f8eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7f8ebc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7f8ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7f8ec0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7f8ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7f8ec4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7f8ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7f8ec8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7f8ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7f8ecc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x7f8eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x7f8ed0: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x7f8ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x7f8ed4: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x7f8ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
    // 0x7f8ed8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x7f8ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x7f8edc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7f8edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7f8ee0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7f8ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7f8ee4: 0x0  nop
    ctx->pc = 0x7f8ee4u;
    // NOP
label_7f8ee8:
    // 0x7f8ee8: 0x12a000e5  beqz        $s5, . + 4 + (0xE5 << 2)
    ctx->pc = 0x7F8EE8u;
    {
        const bool branch_taken_0x7f8ee8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8EE8u;
        // 0x7f8eec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8ee8) {
            ctx->pc = 0x7F9280u;
            goto label_7f9280;
        }
    }
    ctx->pc = 0x7F8EF0u;
    // 0x7f8ef0: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7f8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7f8ef4: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F8EF4u;
    {
        const bool branch_taken_0x7f8ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8ef4) {
            ctx->pc = 0x7F8EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8EF4u;
            // 0x7f8ef8: 0x8eb50000  lw          $s5, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8ee8;
        }
    }
    ctx->pc = 0x7F8EFCu;
    // 0x7f8efc: 0x52a000e0  beql        $s5, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x7F8EFCu;
    {
        const bool branch_taken_0x7f8efc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8efc) {
            ctx->pc = 0x7F8F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8EFCu;
            // 0x7f8f00: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9280u;
            goto label_7f9280;
        }
    }
    ctx->pc = 0x7F8F04u;
    // 0x7f8f04: 0x92a20010  lbu         $v0, 0x10($s5)
    ctx->pc = 0x7f8f04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x7f8f08: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f8f0c: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x7f8f0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x7f8f10: 0x12a000db  beqz        $s5, . + 4 + (0xDB << 2)
    ctx->pc = 0x7F8F10u;
    {
        const bool branch_taken_0x7f8f10 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F10u;
        // 0x7f8f14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f10) {
            ctx->pc = 0x7F9280u;
            goto label_7f9280;
        }
    }
    ctx->pc = 0x7F8F18u;
    // 0x7f8f18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f8f1c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7f8f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7f8f20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f8f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f8f24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f8f24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7f8f28: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x7f8f28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7f8f2c: 0x122000d4  beqz        $s1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x7F8F2Cu;
    {
        const bool branch_taken_0x7f8f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F2Cu;
        // 0x7f8f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f2c) {
            ctx->pc = 0x7F9280u;
            goto label_7f9280;
        }
    }
    ctx->pc = 0x7F8F34u;
    // 0x7f8f34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7f8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8f38:
    // 0x7f8f38: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F8F38u;
    {
        const bool branch_taken_0x7f8f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F38u;
        // 0x7f8f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f38) {
            ctx->pc = 0x7F8F84u;
            goto label_7f8f84;
        }
    }
    ctx->pc = 0x7F8F40u;
    // 0x7f8f40: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f8f44: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F8F44u;
    {
        const bool branch_taken_0x7f8f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F44u;
        // 0x7f8f48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f44) {
            ctx->pc = 0x7F8F88u;
            goto label_7f8f88;
        }
    }
    ctx->pc = 0x7F8F4Cu;
    // 0x7f8f4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7f8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f8f50: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7f8f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7f8f54: 0x5082000c  beql        $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F8F54u;
    {
        const bool branch_taken_0x7f8f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f8f54) {
            ctx->pc = 0x7F8F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8F54u;
            // 0x7f8f58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8F88u;
            goto label_7f8f88;
        }
    }
    ctx->pc = 0x7F8F5Cu;
    // 0x7f8f5c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f8f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f8f60:
    // 0x7f8f60: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7f8f60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7f8f64: 0xe3102b  sltu        $v0, $a3, $v1
    ctx->pc = 0x7f8f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f8f68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F8F68u;
    {
        const bool branch_taken_0x7f8f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F68u;
        // 0x7f8f6c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f68) {
            ctx->pc = 0x7F8F88u;
            goto label_7f8f88;
        }
    }
    ctx->pc = 0x7F8F70u;
    // 0x7f8f70: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7f8f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7f8f74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f8f78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f8f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f8f7c: 0x1483fff8  bne         $a0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F8F7Cu;
    {
        const bool branch_taken_0x7f8f7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7F8F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8F7Cu;
        // 0x7f8f80: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8f7c) {
            ctx->pc = 0x7F8F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8f60;
        }
    }
    ctx->pc = 0x7F8F84u;
label_7f8f84:
    // 0x7f8f84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7f8f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f8f88:
    // 0x7f8f88: 0x50a000ba  beql        $a1, $zero, . + 4 + (0xBA << 2)
    ctx->pc = 0x7F8F88u;
    {
        const bool branch_taken_0x7f8f88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8f88) {
            ctx->pc = 0x7F8F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8F88u;
            // 0x7f8f8c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9274u;
            goto label_7f9274;
        }
    }
    ctx->pc = 0x7F8F90u;
    // 0x7f8f90: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7f8f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7f8f94: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f8f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f8f98: 0x504000b6  beql        $v0, $zero, . + 4 + (0xB6 << 2)
    ctx->pc = 0x7F8F98u;
    {
        const bool branch_taken_0x7f8f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8f98) {
            ctx->pc = 0x7F8F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8F98u;
            // 0x7f8f9c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9274u;
            goto label_7f9274;
        }
    }
    ctx->pc = 0x7F8FA0u;
    // 0x7f8fa0: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7f8fa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7f8fa4: 0x504000b3  beql        $v0, $zero, . + 4 + (0xB3 << 2)
    ctx->pc = 0x7F8FA4u;
    {
        const bool branch_taken_0x7f8fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8fa4) {
            ctx->pc = 0x7F8FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8FA4u;
            // 0x7f8fa8: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9274u;
            goto label_7f9274;
        }
    }
    ctx->pc = 0x7F8FACu;
    // 0x7f8fac: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x7f8facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7f8fb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f8fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8fb4: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7F8FB4u;
    SET_GPR_U32(ctx, 31, 0x7F8FBCu);
    ctx->pc = 0x7F8FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8FB4u;
    // 0x7f8fb8: 0x8ea4000c  lw          $a0, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7F8FB4u, 0x7F8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8FBCu;
label_7f8fbc:
    // 0x7f8fbc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7f8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7f8fc0: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x7f8fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7f8fc4: 0x96250044  lhu         $a1, 0x44($s1)
    ctx->pc = 0x7f8fc4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7f8fc8: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x7f8fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x7f8fcc: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7F8FCCu;
    SET_GPR_U32(ctx, 31, 0x7F8FD4u);
    ctx->pc = 0x7F8FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8FCCu;
    // 0x7f8fd0: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7F8FCCu, 0x7F8FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8FD4u;
label_7f8fd4:
    // 0x7f8fd4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7f8fd4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8fd8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7f8fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f8fdc: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x7F8FDCu;
    {
        const bool branch_taken_0x7f8fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f8fdc) {
            ctx->pc = 0x7F9254u;
            goto label_7f9254;
        }
    }
    ctx->pc = 0x7F8FE4u;
    // 0x7f8fe4: 0x16e00096  bnez        $s7, . + 4 + (0x96 << 2)
    ctx->pc = 0x7F8FE4u;
    {
        const bool branch_taken_0x7f8fe4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8FE4u;
        // 0x7f8fe8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8fe4) {
            ctx->pc = 0x7F9240u;
            goto label_7f9240;
        }
    }
    ctx->pc = 0x7F8FECu;
    // 0x7f8fec: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7f8fecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8ff0: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7f8ff0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7f8ff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f8ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8ff8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7f8ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7f8ffc: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x7f8ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f9000: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x7F9000u;
    {
        const bool branch_taken_0x7f9000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9000u;
        // 0x7f9004: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9000) {
            ctx->pc = 0x7F9200u;
            goto label_7f9200;
        }
    }
    ctx->pc = 0x7F9008u;
    // 0x7f9008: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7f9008u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f900c: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x7f900cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7f9010:
    // 0x7f9010: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x7f9010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7f9014: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7f9014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7f9018: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7f9018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7f901c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7f901cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7f9020: 0x430c2  srl         $a2, $a0, 3
    ctx->pc = 0x7f9020u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7f9024: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7f9024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7f9028: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7f9028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7f902c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7f902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7f9030: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7f9030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f9034: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x7f9034u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7f9038: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f9038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7f903c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F903Cu;
    {
        const bool branch_taken_0x7f903c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F903Cu;
        // 0x7f9040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f903c) {
            ctx->pc = 0x7F9048u;
            goto label_7f9048;
        }
    }
    ctx->pc = 0x7F9044u;
    // 0x7f9044: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f9044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9048:
    // 0x7f9048: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x7f9048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7f904c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f904cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7f9050: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x7F9050u;
    {
        const bool branch_taken_0x7f9050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9050u;
        // 0x7f9054: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9050) {
            ctx->pc = 0x7F91ECu;
            goto label_7f91ec;
        }
    }
    ctx->pc = 0x7F9058u;
    // 0x7f9058: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f9058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f905c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x7f905cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x7f9060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f9060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f9064: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x7f9064u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x7f9068: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x7f9068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x7f906c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f906cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f9070: 0xac62fffc  sw          $v0, -0x4($v1)
    ctx->pc = 0x7f9070u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
    // 0x7f9074: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7f9074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9078: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7f9078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7f907c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7f907cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7f9080: 0xc72818  mult        $a1, $a2, $a3
    ctx->pc = 0x7f9080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7f9084: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7f9084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f9088: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F9088u;
    SET_GPR_U32(ctx, 31, 0x7F9090u);
    ctx->pc = 0x7F908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9088u;
    // 0x7f908c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F9088u, 0x7F9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9090u;
label_7f9090:
    // 0x7f9090: 0x9223004a  lbu         $v1, 0x4A($s1)
    ctx->pc = 0x7f9090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7f9094: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x7F9094u;
    {
        const bool branch_taken_0x7f9094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9094u;
        // 0x7f9098: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9094) {
            ctx->pc = 0x7F91CCu;
            goto label_7f91cc;
        }
    }
    ctx->pc = 0x7F909Cu;
    // 0x7f909c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x7f909cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x7f90a0: 0x2632004c  addiu       $s2, $s1, 0x4C
    ctx->pc = 0x7f90a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x7f90a4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x7f90a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_7f90a8:
    // 0x7f90a8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7f90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f90ac: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x7f90acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x7f90b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7f90b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f90b4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x7F90B4u;
    {
        const bool branch_taken_0x7f90b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F90B4u;
        // 0x7f90b8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f90b4) {
            ctx->pc = 0x7F91B4u;
            goto label_7f91b4;
        }
    }
    ctx->pc = 0x7F90BCu;
    // 0x7f90bc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x7f90bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f90c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7f90c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f90c4: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x7f90c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x7f90c8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7f90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7f90cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f90ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f90d0: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x7f90d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x7f90d4: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x7F90D4u;
    SET_GPR_U32(ctx, 31, 0x7F90DCu);
    ctx->pc = 0x7F90D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F90D4u;
    // 0x7f90d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x7F90D4u, 0x7F90DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F90DCu;
label_7f90dc:
    // 0x7f90dc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x7f90dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7f90e0: 0x10d3002f  beq         $a2, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x7F90E0u;
    {
        const bool branch_taken_0x7f90e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x7F90E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F90E0u;
        // 0x7f90e4: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f90e0) {
            ctx->pc = 0x7F91A0u;
            goto label_7f91a0;
        }
    }
    ctx->pc = 0x7F90E8u;
    // 0x7f90e8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7f90e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f90ec: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F90ECu;
    {
        const bool branch_taken_0x7f90ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F90ECu;
        // 0x7f90f0: 0x2c62000f  sltiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f90ec) {
            ctx->pc = 0x7F9148u;
            goto label_7f9148;
        }
    }
    ctx->pc = 0x7F90F4u;
    // 0x7f90f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F90F4u;
    {
        const bool branch_taken_0x7f90f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F90F4u;
        // 0x7f90f8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f90f4) {
            ctx->pc = 0x7F910Cu;
            goto label_7f910c;
        }
    }
    ctx->pc = 0x7F90FCu;
    // 0x7f90fc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F90FCu;
    {
        const bool branch_taken_0x7f90fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F90FCu;
        // 0x7f9100: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f90fc) {
            ctx->pc = 0x7F916Cu;
            goto label_7f916c;
        }
    }
    ctx->pc = 0x7F9104u;
    // 0x7f9104: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7F9104u;
    {
        const bool branch_taken_0x7f9104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9104u;
        // 0x7f9108: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9104) {
            ctx->pc = 0x7F9188u;
            goto label_7f9188;
        }
    }
    ctx->pc = 0x7F910Cu;
label_7f910c:
    // 0x7f910c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7f910cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7f9110: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7F9110u;
    {
        const bool branch_taken_0x7f9110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9110u;
        // 0x7f9114: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9110) {
            ctx->pc = 0x7F9188u;
            goto label_7f9188;
        }
    }
    ctx->pc = 0x7F9118u;
    // 0x7f9118: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x7f9118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7f911c: 0x24c50002  addiu       $a1, $a2, 0x2
    ctx->pc = 0x7f911cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x7f9120: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7f9120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7f9124: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7f9124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f9128: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x7f9128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x7f912c: 0x38600  sll         $s0, $v1, 24
    ctx->pc = 0x7f912cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7f9130: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7f9130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7f9134: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f9138: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7f9138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f913c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x7f913cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x7f9140: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x7f9140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7f9144: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x7f9144u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_7f9148:
    // 0x7f9148: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7f9148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7f914c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7f914cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7f9150: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f9150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f9154: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7f9154u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f9158: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f9158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f915c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f915cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7f9160: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7f9160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7f9164: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x7f9164u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x7f9168: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7f9168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7f916c:
    // 0x7f916c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7f916cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7f9170: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f9170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f9174: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7f9174u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f9178: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f9178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f917c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7f9180: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x7f9180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x7f9184: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7f9184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7f9188:
    // 0x7f9188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f9188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f918c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7f918cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7f9190: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x7f9190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7f9194: 0xc1ff484  jal         func_7FD210
    ctx->pc = 0x7F9194u;
    SET_GPR_U32(ctx, 31, 0x7F919Cu);
    ctx->pc = 0x7F9198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9194u;
    // 0x7f9198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7F9194u, 0x7F919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F919Cu;
label_7f919c:
    // 0x7f919c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7f919cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_7f91a0:
    // 0x7f91a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7f91a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f91a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7f91a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7f91a8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x7f91a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f91ac: 0xc200c5c  jal         func_803170
    ctx->pc = 0x7F91ACu;
    SET_GPR_U32(ctx, 31, 0x7F91B4u);
    ctx->pc = 0x7F91B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F91ACu;
    // 0x7f91b0: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x7F91ACu, 0x7F91B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F91B4u;
label_7f91b4:
    // 0x7f91b4: 0x9222004a  lbu         $v0, 0x4A($s1)
    ctx->pc = 0x7f91b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7f91b8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7f91b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7f91bc: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7f91bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f91c0: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x7F91C0u;
    {
        const bool branch_taken_0x7f91c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F91C0u;
        // 0x7f91c4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f91c0) {
            ctx->pc = 0x7F90A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f90a8;
        }
    }
    ctx->pc = 0x7F91C8u;
    // 0x7f91c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7f91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7f91cc:
    // 0x7f91cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7f91ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f91d0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x7f91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x7f91d4: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x7f91d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7f91d8: 0xc1ff484  jal         func_7FD210
    ctx->pc = 0x7F91D8u;
    SET_GPR_U32(ctx, 31, 0x7F91E0u);
    ctx->pc = 0x7F91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F91D8u;
    // 0x7f91dc: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7F91D8u, 0x7F91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F91E0u;
label_7f91e0:
    // 0x7f91e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f91e4: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x7f91e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x7f91e8: 0xac62fffc  sw          $v0, -0x4($v1)
    ctx->pc = 0x7f91e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
label_7f91ec:
    // 0x7f91ec: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7f91ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7f91f0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x7f91f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7f91f4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7f91f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f91f8: 0x5440ff85  bnel        $v0, $zero, . + 4 + (-0x7B << 2)
    ctx->pc = 0x7F91F8u;
    {
        const bool branch_taken_0x7f91f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f91f8) {
            ctx->pc = 0x7F91FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F91F8u;
            // 0x7f91fc: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9010;
        }
    }
    ctx->pc = 0x7F9200u;
label_7f9200:
    // 0x7f9200: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x7f9200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7f9204: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7f9204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7f9208: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F9208u;
    {
        const bool branch_taken_0x7f9208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9208u;
        // 0x7f920c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9208) {
            ctx->pc = 0x7F9224u;
            goto label_7f9224;
        }
    }
    ctx->pc = 0x7F9210u;
    // 0x7f9210: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7f9210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f9214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f9214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9218: 0xc1fe388  jal         func_7F8E20
    ctx->pc = 0x7F9218u;
    SET_GPR_U32(ctx, 31, 0x7F9220u);
    ctx->pc = 0x7F921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9218u;
    // 0x7f921c: 0x27c6ffff  addiu       $a2, $fp, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8E20u, 0x7F9218u, 0x7F9220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9220u;
label_7f9220:
    // 0x7f9220: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x7f9220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_7f9224:
    // 0x7f9224: 0x1e2880  sll         $a1, $fp, 2
    ctx->pc = 0x7f9224u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x7f9228: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7f9228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f922c: 0xc1ff484  jal         func_7FD210
    ctx->pc = 0x7F922Cu;
    SET_GPR_U32(ctx, 31, 0x7F9234u);
    ctx->pc = 0x7F9230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F922Cu;
    // 0x7f9230: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7F922Cu, 0x7F9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9234u;
label_7f9234:
    // 0x7f9234: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7f9234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7f9238: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f9238u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7f923c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7f923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7f9240:
    // 0x7f9240: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F9240u;
    {
        const bool branch_taken_0x7f9240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9240u;
        // 0x7f9244: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9240) {
            ctx->pc = 0x7F9254u;
            goto label_7f9254;
        }
    }
    ctx->pc = 0x7F9248u;
    // 0x7f9248: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x7f9248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x7f924c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F924Cu;
    SET_GPR_U32(ctx, 31, 0x7F9254u);
    ctx->pc = 0x7F9250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F924Cu;
    // 0x7f9250: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F924Cu, 0x7F9254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9254u;
label_7f9254:
    // 0x7f9254: 0x56e00007  bnel        $s7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9254u;
    {
        const bool branch_taken_0x7f9254 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9254) {
            ctx->pc = 0x7F9258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9254u;
            // 0x7f9258: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9274u;
            goto label_7f9274;
        }
    }
    ctx->pc = 0x7F925Cu;
    // 0x7f925c: 0x96260044  lhu         $a2, 0x44($s1)
    ctx->pc = 0x7f925cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7f9260: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7f9260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f9264: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x7f9264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x7f9268: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F9268u;
    SET_GPR_U32(ctx, 31, 0x7F9270u);
    ctx->pc = 0x7F926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9268u;
    // 0x7f926c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F9268u, 0x7F9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9270u;
label_7f9270:
    // 0x7f9270: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x7f9270u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7f9274:
    // 0x7f9274: 0x1620ff30  bnez        $s1, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x7F9274u;
    {
        const bool branch_taken_0x7f9274 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9274u;
        // 0x7f9278: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9274) {
            ctx->pc = 0x7F8F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8f38;
        }
    }
    ctx->pc = 0x7F927Cu;
    // 0x7f927c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f927cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9280:
    // 0x7f9280: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7f9280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7f9284: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7f9284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7f9288: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7f9288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7f928c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7f928cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7f9290: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7f9290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f9294: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7f9294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f9298: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7f9298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f929c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7f929cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f92a0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7f92a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f92a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7f92a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f92a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F92A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F92ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F92A8u;
        // 0x7f92ac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F92A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F92B0u;
}
