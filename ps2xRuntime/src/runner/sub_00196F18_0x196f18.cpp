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

// Function: sub_00196F18
// Address: 0x196f18 - 0x197070
void sub_00196F18_0x196f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196F18_0x196f18");
#endif

    switch (ctx->pc) {
        case 0x196f4cu: goto label_196f4c;
        case 0x196f94u: goto label_196f94;
        case 0x196fc8u: goto label_196fc8;
        case 0x19700cu: goto label_19700c;
        case 0x19703cu: goto label_19703c;
        default: break;
    }

    ctx->pc = 0x196f18u;

    // 0x196f18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x196f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x196f1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x196f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x196f20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x196f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x196f24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x196f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x196f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x196f2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x196f30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x196f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x196f38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x196f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x196f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196f40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196f44: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x196F44u;
    SET_GPR_U32(ctx, 31, 0x196F4Cu);
    ctx->pc = 0x196F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F44u;
    // 0x196f48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x196F44u, 0x196F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F4Cu;
label_196f4c:
    // 0x196f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x196f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x196f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196f5c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x196f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x196f60: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x196F60u;
    {
        const bool branch_taken_0x196f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x196F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F60u;
        // 0x196f64: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f60) {
            ctx->pc = 0x196FE0u;
            goto label_196fe0;
        }
    }
    ctx->pc = 0x196F68u;
    // 0x196f68: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196F68u;
    {
        const bool branch_taken_0x196f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x196F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F68u;
        // 0x196f6c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f68) {
            ctx->pc = 0x196F80u;
            goto label_196f80;
        }
    }
    ctx->pc = 0x196F70u;
    // 0x196f70: 0x1082002d  beq         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x196F70u;
    {
        const bool branch_taken_0x196f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x196F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F70u;
        // 0x196f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f70) {
            ctx->pc = 0x197028u;
            goto label_197028;
        }
    }
    ctx->pc = 0x196F78u;
    // 0x196f78: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x196F78u;
    {
        const bool branch_taken_0x196f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F78u;
        // 0x196f7c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f78) {
            ctx->pc = 0x19704Cu;
            goto label_19704c;
        }
    }
    ctx->pc = 0x196F80u;
label_196f80:
    // 0x196f80: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x196f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x196f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x196f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f8c: 0xc065bac  jal         func_196EB0
    ctx->pc = 0x196F8Cu;
    SET_GPR_U32(ctx, 31, 0x196F94u);
    ctx->pc = 0x196F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F8Cu;
    // 0x196f90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196EB0u, 0x196F8Cu, 0x196F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F94u;
label_196f94:
    // 0x196f94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f98: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x196F98u;
    {
        const bool branch_taken_0x196f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F98u;
        // 0x196f9c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f98) {
            ctx->pc = 0x196FD0u;
            goto label_196fd0;
        }
    }
    ctx->pc = 0x196FA0u;
    // 0x196fa0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196fa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x196fa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fa8: 0x24a565d8  addiu       $a1, $a1, 0x65D8
    ctx->pc = 0x196fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26072));
    // 0x196fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fb0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x196fb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x196fb4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x196fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196fb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x196fb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fbc: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x196fbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x196fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196FC0u;
    SET_GPR_U32(ctx, 31, 0x196FC8u);
    ctx->pc = 0x196FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196FC0u;
    // 0x196fc4: 0x240b0014  addiu       $t3, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196FC0u, 0x196FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196FC8u;
label_196fc8:
    // 0x196fc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fcc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x196fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_196fd0:
    // 0x196fd0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x196FD0u;
    {
        const bool branch_taken_0x196fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196FD0u;
        // 0x196fd4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196fd0) {
            ctx->pc = 0x197050u;
            goto label_197050;
        }
    }
    ctx->pc = 0x196FD8u;
    // 0x196fd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x196FD8u;
    {
        const bool branch_taken_0x196fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196fd8) {
            ctx->pc = 0x197018u;
            goto label_197018;
        }
    }
    ctx->pc = 0x196FE0u;
label_196fe0:
    // 0x196fe0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196fe4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x196fe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196fe8: 0x24a565d8  addiu       $a1, $a1, 0x65D8
    ctx->pc = 0x196fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26072));
    // 0x196fec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x196fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x196ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ff4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x196ff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x196ff8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x196ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196ffc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x196ffcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197000: 0x240a0022  addiu       $t2, $zero, 0x22
    ctx->pc = 0x197000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x197004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197004u;
    SET_GPR_U32(ctx, 31, 0x19700Cu);
    ctx->pc = 0x197008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197004u;
    // 0x197008: 0x240b0022  addiu       $t3, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197004u, 0x19700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19700Cu;
label_19700c:
    // 0x19700c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x19700cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197010: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x197010u;
    {
        const bool branch_taken_0x197010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x197014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197010u;
        // 0x197014: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197010) {
            ctx->pc = 0x19704Cu;
            goto label_19704c;
        }
    }
    ctx->pc = 0x197018u;
label_197018:
    // 0x197018: 0x5260000c  beql        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x197018u;
    {
        const bool branch_taken_0x197018 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x197018) {
            ctx->pc = 0x19701Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197018u;
            // 0x19701c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19704Cu;
            goto label_19704c;
        }
    }
    ctx->pc = 0x197020u;
    // 0x197020: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x197020u;
    {
        const bool branch_taken_0x197020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197020u;
        // 0x197024: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197020) {
            ctx->pc = 0x197050u;
            goto label_197050;
        }
    }
    ctx->pc = 0x197028u;
label_197028:
    // 0x197028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19702c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x19702cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x197030: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x197030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197034: 0xc065bac  jal         func_196EB0
    ctx->pc = 0x197034u;
    SET_GPR_U32(ctx, 31, 0x19703Cu);
    ctx->pc = 0x197038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197034u;
    // 0x197038: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196EB0u, 0x197034u, 0x19703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19703Cu;
label_19703c:
    // 0x19703c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x19703cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x197040: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x197040u;
    {
        const bool branch_taken_0x197040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x197044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197040u;
        // 0x197044: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197040) {
            ctx->pc = 0x19704Cu;
            goto label_19704c;
        }
    }
    ctx->pc = 0x197048u;
    // 0x197048: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x197048u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_19704c:
    // 0x19704c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19704cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_197050:
    // 0x197050: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x197050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197054: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x197054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197058: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x197058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19705c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x19705cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197064: 0x3e00008  jr          $ra
    ctx->pc = 0x197064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197064u;
        // 0x197068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19706Cu;
    // 0x19706c: 0x0  nop
    ctx->pc = 0x19706cu;
    // NOP
}
