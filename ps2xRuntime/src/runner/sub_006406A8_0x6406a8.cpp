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

// Function: sub_006406A8
// Address: 0x6406a8 - 0x640818
void sub_006406A8_0x6406a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006406A8_0x6406a8");
#endif

    switch (ctx->pc) {
        case 0x6407b0u: goto label_6407b0;
        default: break;
    }

    ctx->pc = 0x6406a8u;

    // 0x6406a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6406a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6406ac: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6406acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6406b0: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x6406b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x6406b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6406b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6406b8: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x6406b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x6406bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6406bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6406c0: 0x34c60063  ori         $a2, $a2, 0x63
    ctx->pc = 0x6406c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)99);
    // 0x6406c4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6406c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6406c8: 0x61202  srl         $v0, $a2, 8
    ctx->pc = 0x6406c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x6406cc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6406ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6406d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x6406d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6406d4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6406d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6406d8: 0x2c830061  sltiu       $v1, $a0, 0x61
    ctx->pc = 0x6406d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x6406dc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6406DCu;
    {
        const bool branch_taken_0x6406dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6406E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6406DCu;
        // 0x6406e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6406dc) {
            ctx->pc = 0x6406F8u;
            goto label_6406f8;
        }
    }
    ctx->pc = 0x6406E4u;
    // 0x6406e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6406e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6406e8: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x6406e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x6406ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6406ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6406f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6406F0u;
    {
        const bool branch_taken_0x6406f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6406F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6406F0u;
        // 0x6406f4: 0x8042ff9f  lb          $v0, -0x61($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6406f0) {
            ctx->pc = 0x640708u;
            goto label_640708;
        }
    }
    ctx->pc = 0x6406F8u;
label_6406f8:
    // 0x6406f8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6406f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6406fc: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x6406fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x640700: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x640700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x640704: 0x8042ffbf  lb          $v0, -0x41($v0)
    ctx->pc = 0x640704u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_640708:
    // 0x640708: 0x440003c  bltz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x640708u;
    {
        const bool branch_taken_0x640708 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x64070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640708u;
        // 0x64070c: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640708) {
            ctx->pc = 0x6407FCu;
            goto label_6407fc;
        }
    }
    ctx->pc = 0x640710u;
    // 0x640710: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x640710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x640714: 0x8c649e30  lw          $a0, -0x61D0($v1)
    ctx->pc = 0x640714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942256)));
    // 0x640718: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x640718u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x64071c: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x64071cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x640720: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x640720u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x640724: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x640724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x640728: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x640728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64072c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x64072cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x640730: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640734: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x640734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x640738: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x640738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64073c: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x64073cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x640740: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x640740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x640744: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x640744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x640748: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x640748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x64074c: 0xaca80004  sw          $t0, 0x4($a1)
    ctx->pc = 0x64074cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 8));
    // 0x640750: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x640750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x640754: 0xaca80008  sw          $t0, 0x8($a1)
    ctx->pc = 0x640754u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 8));
    // 0x640758: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x640758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x64075c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x64075cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x640760: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x640760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640764: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x640764u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x640768: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x640768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64076c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x64076cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x640770: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x640770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640774: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x640774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x640778: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x640778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64077c: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x64077cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x640780: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640784: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x640784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x640788: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64078c: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x64078cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x640790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640794: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x640794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x640798: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x640798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64079c: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x64079cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x6407a0: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x6407a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    // 0x6407a4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6407a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6407a8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6407A8u;
    SET_GPR_U32(ctx, 31, 0x6407B0u);
    ctx->pc = 0x6407ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6407A8u;
    // 0x6407ac: 0xac690004  sw          $t1, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6407A8u, 0x6407B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6407B0u;
label_6407b0:
    // 0x6407b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6407b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6407b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6407B4u;
    {
        const bool branch_taken_0x6407b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6407B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6407B4u;
        // 0x6407b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6407b4) {
            ctx->pc = 0x6407D8u;
            goto label_6407d8;
        }
    }
    ctx->pc = 0x6407BCu;
    // 0x6407bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6407bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6407c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6407C0u;
    {
        const bool branch_taken_0x6407c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6407C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6407C0u;
        // 0x6407c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6407c0) {
            ctx->pc = 0x6407D8u;
            goto label_6407d8;
        }
    }
    ctx->pc = 0x6407C8u;
    // 0x6407c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6407C8u;
    {
        const bool branch_taken_0x6407c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6407CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6407C8u;
        // 0x6407cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6407c8) {
            ctx->pc = 0x6407D8u;
            goto label_6407d8;
        }
    }
    ctx->pc = 0x6407D0u;
    // 0x6407d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6407D0u;
    {
        const bool branch_taken_0x6407d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6407D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6407D0u;
        // 0x6407d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6407d0) {
            ctx->pc = 0x6407E0u;
            goto label_6407e0;
        }
    }
    ctx->pc = 0x6407D8u;
label_6407d8:
    // 0x6407d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6407d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6407dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6407dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6407e0:
    // 0x6407e0: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6407E0u;
    {
        const bool branch_taken_0x6407e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6407e0) {
            ctx->pc = 0x6407E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6407E0u;
            // 0x6407e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640804u;
            goto label_640804;
        }
    }
    ctx->pc = 0x6407E8u;
    // 0x6407e8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6407E8u;
    {
        const bool branch_taken_0x6407e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6407e8) {
            ctx->pc = 0x6407ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6407E8u;
            // 0x6407ec: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640800u;
            goto label_640800;
        }
    }
    ctx->pc = 0x6407F0u;
    // 0x6407f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6407f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6407f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6407F4u;
    {
        const bool branch_taken_0x6407f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6407F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6407F4u;
        // 0x6407f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6407f4) {
            ctx->pc = 0x640800u;
            goto label_640800;
        }
    }
    ctx->pc = 0x6407FCu;
label_6407fc:
    // 0x6407fc: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x6407fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_640800:
    // 0x640800: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x640800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_640804:
    // 0x640804: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x640804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640808: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x640808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64080c: 0x3e00008  jr          $ra
    ctx->pc = 0x64080Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64080Cu;
        // 0x640810: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64080Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640814u;
    // 0x640814: 0x0  nop
    ctx->pc = 0x640814u;
    // NOP
}
