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

// Function: sub_00223248
// Address: 0x223248 - 0x223410
void sub_00223248_0x223248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223248_0x223248");
#endif

    switch (ctx->pc) {
        case 0x2232a0u: goto label_2232a0;
        case 0x2232d8u: goto label_2232d8;
        case 0x2232fcu: goto label_2232fc;
        case 0x223350u: goto label_223350;
        case 0x223368u: goto label_223368;
        case 0x2233d4u: goto label_2233d4;
        default: break;
    }

    ctx->pc = 0x223248u;

label_223248:
    // 0x223248: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x223248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x22324c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x22324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x223250: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x223250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x223254: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x223254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x223258: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x223258u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22325c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x22325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x223260: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x223260u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223264: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x223264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x223268: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x223268u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22326c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x22326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x223270: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x223270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x223274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x223274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223278: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x223278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x22327c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x22327cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x223280: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x223280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x223284: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x223284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223288: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x223288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x22328c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x22328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x223290: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x223290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x223294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x223294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x223298: 0xc088bf6  jal         func_222FD8
    ctx->pc = 0x223298u;
    SET_GPR_U32(ctx, 31, 0x2232A0u);
    ctx->pc = 0x22329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223298u;
    // 0x22329c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222FD8u, 0x223298u, 0x2232A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232A0u;
label_2232a0:
    // 0x2232a0: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x2232a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2232a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2232a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2232a8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2232a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2232ac: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2232ACu;
    {
        const bool branch_taken_0x2232ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2232B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232ACu;
        // 0x2232b0: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232ac) {
            ctx->pc = 0x223334u;
            goto label_223334;
        }
    }
    ctx->pc = 0x2232B4u;
    // 0x2232b4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2232b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2232b8: 0x24423d58  addiu       $v0, $v0, 0x3D58
    ctx->pc = 0x2232b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15704));
    // 0x2232bc: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x2232bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x2232c0: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x2232c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2232c4: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x2232c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x2232c8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2232c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2232cc: 0x7e9821  addu        $s3, $v1, $fp
    ctx->pc = 0x2232ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2232d0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2232d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2232d4: 0x0  nop
    ctx->pc = 0x2232d4u;
    // NOP
label_2232d8:
    // 0x2232d8: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x2232D8u;
    {
        const bool branch_taken_0x2232d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2232DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232D8u;
        // 0x2232dc: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232d8) {
            ctx->pc = 0x223304u;
            goto label_223304;
        }
    }
    ctx->pc = 0x2232E0u;
    // 0x2232e0: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x2232e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2232e4: 0x10b50006  beq         $a1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2232E4u;
    {
        const bool branch_taken_0x2232e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x2232E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232E4u;
        // 0x2232e8: 0x2e020027  sltiu       $v0, $s0, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232e4) {
            ctx->pc = 0x223300u;
            goto label_223300;
        }
    }
    ctx->pc = 0x2232ECu;
    // 0x2232ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2232ECu;
    {
        const bool branch_taken_0x2232ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2232F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232ECu;
        // 0x2232f0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232ec) {
            ctx->pc = 0x223300u;
            goto label_223300;
        }
    }
    ctx->pc = 0x2232F4u;
    // 0x2232f4: 0xc190206  jal         func_640818
    ctx->pc = 0x2232F4u;
    SET_GPR_U32(ctx, 31, 0x2232FCu);
    ctx->pc = 0x2232F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2232F4u;
    // 0x2232f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640818u, 0x2232F4u, 0x2232FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232FCu;
label_2232fc:
    // 0x2232fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2232fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223300:
    // 0x223300: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x223300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_223304:
    // 0x223304: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223304u;
    {
        const bool branch_taken_0x223304 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x223308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223304u;
        // 0x223308: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223304) {
            ctx->pc = 0x223318u;
            goto label_223318;
        }
    }
    ctx->pc = 0x22330Cu;
    // 0x22330c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x22330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x223310: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x223310u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x223314: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x223314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_223318:
    // 0x223318: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x223318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22331c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x22331cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x223320: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x223320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x223324: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x223324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x223328: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x223328u;
    {
        const bool branch_taken_0x223328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223328u;
        // 0x22332c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223328) {
            ctx->pc = 0x2232D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2232d8;
        }
    }
    ctx->pc = 0x223330u;
    // 0x223330: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x223330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_223334:
    // 0x223334: 0x26d5ffff  addiu       $s5, $s6, -0x1
    ctx->pc = 0x223334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x223338: 0x24423d58  addiu       $v0, $v0, 0x3D58
    ctx->pc = 0x223338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15704));
    // 0x22333c: 0x27d00094  addiu       $s0, $fp, 0x94
    ctx->pc = 0x22333cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 148));
    // 0x223340: 0x24530094  addiu       $s3, $v0, 0x94
    ctx->pc = 0x223340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x223344: 0x27d4009c  addiu       $s4, $fp, 0x9C
    ctx->pc = 0x223344u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 156));
    // 0x223348: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x223348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22334c: 0x24510094  addiu       $s1, $v0, 0x94
    ctx->pc = 0x22334cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
label_223350:
    // 0x223350: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x223350u;
    {
        const bool branch_taken_0x223350 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x223354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223350u;
        // 0x223354: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223350) {
            ctx->pc = 0x223370u;
            goto label_223370;
        }
    }
    ctx->pc = 0x223358u;
    // 0x223358: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x223358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x22335c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x22335cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223360: 0xc190206  jal         func_640818
    ctx->pc = 0x223360u;
    SET_GPR_U32(ctx, 31, 0x223368u);
    ctx->pc = 0x223364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223360u;
    // 0x223364: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640818u, 0x223360u, 0x223368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223368u;
label_223368:
    // 0x223368: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x223368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22336c: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x22336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_223370:
    // 0x223370: 0x56420004  bnel        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223370u;
    {
        const bool branch_taken_0x223370 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x223370) {
            ctx->pc = 0x223374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223370u;
            // 0x223374: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223384u;
            goto label_223384;
        }
    }
    ctx->pc = 0x223378u;
    // 0x223378: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x223378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22337c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x22337cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x223380: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x223380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_223384:
    // 0x223384: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x223384u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x223388: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x223388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x22338c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x22338Cu;
    {
        const bool branch_taken_0x22338c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22338Cu;
        // 0x223390: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22338c) {
            ctx->pc = 0x223350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223350;
        }
    }
    ctx->pc = 0x223394u;
    // 0x223394: 0x2ea20004  sltiu       $v0, $s5, 0x4
    ctx->pc = 0x223394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x223398: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223398u;
    {
        const bool branch_taken_0x223398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223398u;
        // 0x22339c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223398) {
            ctx->pc = 0x2233B8u;
            goto label_2233b8;
        }
    }
    ctx->pc = 0x2233A0u;
    // 0x2233a0: 0x12c20005  beq         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2233A0u;
    {
        const bool branch_taken_0x2233a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x2233A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233A0u;
        // 0x2233a4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233a0) {
            ctx->pc = 0x2233B8u;
            goto label_2233b8;
        }
    }
    ctx->pc = 0x2233A8u;
    // 0x2233a8: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2233A8u;
    {
        const bool branch_taken_0x2233a8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x2233ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233A8u;
        // 0x2233ac: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233a8) {
            ctx->pc = 0x2233B8u;
            goto label_2233b8;
        }
    }
    ctx->pc = 0x2233B0u;
    // 0x2233b0: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2233B0u;
    {
        const bool branch_taken_0x2233b0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x2233B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233B0u;
        // 0x2233b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233b0) {
            ctx->pc = 0x2233DCu;
            goto label_2233dc;
        }
    }
    ctx->pc = 0x2233B8u;
label_2233b8:
    // 0x2233b8: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2233B8u;
    {
        const bool branch_taken_0x2233b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2233BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233B8u;
        // 0x2233bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233b8) {
            ctx->pc = 0x2233DCu;
            goto label_2233dc;
        }
    }
    ctx->pc = 0x2233C0u;
    // 0x2233c0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2233c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2233c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2233c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2233c8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2233c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2233cc: 0xc088c92  jal         func_223248
    ctx->pc = 0x2233CCu;
    SET_GPR_U32(ctx, 31, 0x2233D4u);
    ctx->pc = 0x2233D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2233CCu;
    // 0x2233d0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223248u;
    goto label_223248;
    ctx->pc = 0x2233D4u;
label_2233d4:
    // 0x2233d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2233d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2233d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2233d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2233dc:
    // 0x2233dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2233dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2233e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2233e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2233e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2233e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2233e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2233e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2233ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2233ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2233f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2233f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2233f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2233f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2233f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2233f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2233fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2233fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x223400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223404: 0x3e00008  jr          $ra
    ctx->pc = 0x223404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223404u;
        // 0x223408: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22340Cu;
    // 0x22340c: 0x0  nop
    ctx->pc = 0x22340cu;
    // NOP
}
