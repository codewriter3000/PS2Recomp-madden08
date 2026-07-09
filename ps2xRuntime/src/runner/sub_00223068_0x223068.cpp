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

// Function: sub_00223068
// Address: 0x223068 - 0x223248
void sub_00223068_0x223068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223068_0x223068");
#endif

    switch (ctx->pc) {
        case 0x2230c8u: goto label_2230c8;
        case 0x2230dcu: goto label_2230dc;
        case 0x223108u: goto label_223108;
        case 0x22312cu: goto label_22312c;
        case 0x223180u: goto label_223180;
        case 0x22319cu: goto label_22319c;
        case 0x22320cu: goto label_22320c;
        default: break;
    }

    ctx->pc = 0x223068u;

label_223068:
    // 0x223068: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x223068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x22306c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x22306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x223070: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x223070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x223074: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x223074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x223078: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x223078u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22307c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x22307cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x223080: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x223080u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223084: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x223084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x223088: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x223088u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22308c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22308cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223090: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x223090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x223094: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x223094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x223098: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x223098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22309c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x22309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2230a0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2230a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2230a4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2230a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2230a8: 0x24a53308  addiu       $a1, $a1, 0x3308
    ctx->pc = 0x2230a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13064));
    // 0x2230ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2230acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2230b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2230b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2230b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2230b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2230b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2230b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2230bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2230bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2230c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2230C0u;
    SET_GPR_U32(ctx, 31, 0x2230C8u);
    ctx->pc = 0x2230C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2230C0u;
    // 0x2230c4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2230C0u, 0x2230C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230C8u;
label_2230c8:
    // 0x2230c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2230c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2230cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2230ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2230d0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2230d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2230d4: 0xc088bf6  jal         func_222FD8
    ctx->pc = 0x2230D4u;
    SET_GPR_U32(ctx, 31, 0x2230DCu);
    ctx->pc = 0x2230D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2230D4u;
    // 0x2230d8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x222FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222FD8u, 0x2230D4u, 0x2230DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230DCu;
label_2230dc:
    // 0x2230dc: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x2230dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2230e0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2230e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2230e4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x2230e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2230e8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2230E8u;
    {
        const bool branch_taken_0x2230e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2230ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230E8u;
        // 0x2230ec: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230e8) {
            ctx->pc = 0x223164u;
            goto label_223164;
        }
    }
    ctx->pc = 0x2230F0u;
    // 0x2230f0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2230f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2230f4: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x2230f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x2230f8: 0x7ea021  addu        $s4, $v1, $fp
    ctx->pc = 0x2230f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2230fc: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x2230fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223100: 0x779021  addu        $s2, $v1, $s7
    ctx->pc = 0x223100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x223104: 0x0  nop
    ctx->pc = 0x223104u;
    // NOP
label_223108:
    // 0x223108: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x223108u;
    {
        const bool branch_taken_0x223108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223108u;
        // 0x22310c: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223108) {
            ctx->pc = 0x223134u;
            goto label_223134;
        }
    }
    ctx->pc = 0x223110u;
    // 0x223110: 0x2e220027  sltiu       $v0, $s1, 0x27
    ctx->pc = 0x223110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
    // 0x223114: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x223114u;
    {
        const bool branch_taken_0x223114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223114u;
        // 0x223118: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223114) {
            ctx->pc = 0x223130u;
            goto label_223130;
        }
    }
    ctx->pc = 0x22311Cu;
    // 0x22311c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22311cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223120: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x223120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x223124: 0xc190198  jal         func_640660
    ctx->pc = 0x223124u;
    SET_GPR_U32(ctx, 31, 0x22312Cu);
    ctx->pc = 0x223128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223124u;
    // 0x223128: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640660u, 0x223124u, 0x22312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22312Cu;
label_22312c:
    // 0x22312c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22312cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223130:
    // 0x223130: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x223130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_223134:
    // 0x223134: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223134u;
    {
        const bool branch_taken_0x223134 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x223138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223134u;
        // 0x223138: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223134) {
            ctx->pc = 0x223148u;
            goto label_223148;
        }
    }
    ctx->pc = 0x22313Cu;
    // 0x22313c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x22313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x223140: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x223140u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x223144: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x223144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_223148:
    // 0x223148: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x223148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22314c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x22314cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x223150: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x223150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x223154: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x223154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x223158: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x223158u;
    {
        const bool branch_taken_0x223158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223158u;
        // 0x22315c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223158) {
            ctx->pc = 0x223108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223108;
        }
    }
    ctx->pc = 0x223160u;
    // 0x223160: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x223160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_223164:
    // 0x223164: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x223164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x223168: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x223168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x22316c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x22316cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x223170: 0x24530094  addiu       $s3, $v0, 0x94
    ctx->pc = 0x223170u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x223174: 0x26f10094  addiu       $s1, $s7, 0x94
    ctx->pc = 0x223174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 148));
    // 0x223178: 0x27d20094  addiu       $s2, $fp, 0x94
    ctx->pc = 0x223178u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 148));
    // 0x22317c: 0x26f4009c  addiu       $s4, $s7, 0x9C
    ctx->pc = 0x22317cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 156));
label_223180:
    // 0x223180: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x223180u;
    {
        const bool branch_taken_0x223180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223180u;
        // 0x223184: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223180) {
            ctx->pc = 0x2231A4u;
            goto label_2231a4;
        }
    }
    ctx->pc = 0x223188u;
    // 0x223188: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x223188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22318c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22318cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223190: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x223190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x223194: 0xc190198  jal         func_640660
    ctx->pc = 0x223194u;
    SET_GPR_U32(ctx, 31, 0x22319Cu);
    ctx->pc = 0x223198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223194u;
    // 0x223198: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640660u, 0x223194u, 0x22319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22319Cu;
label_22319c:
    // 0x22319c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22319cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2231a0: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x2231a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_2231a4:
    // 0x2231a4: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2231A4u;
    {
        const bool branch_taken_0x2231a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2231a4) {
            ctx->pc = 0x2231A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2231A4u;
            // 0x2231a8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2231B8u;
            goto label_2231b8;
        }
    }
    ctx->pc = 0x2231ACu;
    // 0x2231ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2231acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2231b0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x2231b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x2231b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2231b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2231b8:
    // 0x2231b8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2231b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2231bc: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x2231bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2231c0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2231C0u;
    {
        const bool branch_taken_0x2231c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2231C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231C0u;
        // 0x2231c4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231c0) {
            ctx->pc = 0x223180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223180;
        }
    }
    ctx->pc = 0x2231C8u;
    // 0x2231c8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2231c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2231cc: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x2231ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2231d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2231D0u;
    {
        const bool branch_taken_0x2231d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2231D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231D0u;
        // 0x2231d4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231d0) {
            ctx->pc = 0x2231F0u;
            goto label_2231f0;
        }
    }
    ctx->pc = 0x2231D8u;
    // 0x2231d8: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2231D8u;
    {
        const bool branch_taken_0x2231d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2231DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231D8u;
        // 0x2231dc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231d8) {
            ctx->pc = 0x2231F0u;
            goto label_2231f0;
        }
    }
    ctx->pc = 0x2231E0u;
    // 0x2231e0: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2231E0u;
    {
        const bool branch_taken_0x2231e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2231E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231E0u;
        // 0x2231e4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231e0) {
            ctx->pc = 0x2231F0u;
            goto label_2231f0;
        }
    }
    ctx->pc = 0x2231E8u;
    // 0x2231e8: 0x16a2000a  bne         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2231E8u;
    {
        const bool branch_taken_0x2231e8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x2231ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231E8u;
        // 0x2231ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231e8) {
            ctx->pc = 0x223214u;
            goto label_223214;
        }
    }
    ctx->pc = 0x2231F0u;
label_2231f0:
    // 0x2231f0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2231F0u;
    {
        const bool branch_taken_0x2231f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2231F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231F0u;
        // 0x2231f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231f0) {
            ctx->pc = 0x223214u;
            goto label_223214;
        }
    }
    ctx->pc = 0x2231F8u;
    // 0x2231f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2231f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2231fc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2231fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223200: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x223200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223204: 0xc088c1a  jal         func_223068
    ctx->pc = 0x223204u;
    SET_GPR_U32(ctx, 31, 0x22320Cu);
    ctx->pc = 0x223208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223204u;
    // 0x223208: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223068u;
    goto label_223068;
    ctx->pc = 0x22320Cu;
label_22320c:
    // 0x22320c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22320cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223210: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x223210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_223214:
    // 0x223214: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x223214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x223218: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x223218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22321c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x22321cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x223220: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x223220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x223224: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x223224u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x223228: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x223228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22322c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x22322cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x223230: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x223230u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223234: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x223234u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x223238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22323c: 0x3e00008  jr          $ra
    ctx->pc = 0x22323Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22323Cu;
        // 0x223240: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22323Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223244u;
    // 0x223244: 0x0  nop
    ctx->pc = 0x223244u;
    // NOP
}
