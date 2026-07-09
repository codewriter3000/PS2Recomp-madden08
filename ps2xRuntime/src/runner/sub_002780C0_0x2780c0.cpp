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

// Function: sub_002780C0
// Address: 0x2780c0 - 0x278278
void sub_002780C0_0x2780c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002780C0_0x2780c0");
#endif

    switch (ctx->pc) {
        case 0x2780fcu: goto label_2780fc;
        case 0x27813cu: goto label_27813c;
        case 0x2781a8u: goto label_2781a8;
        case 0x2781c4u: goto label_2781c4;
        case 0x278208u: goto label_278208;
        case 0x278218u: goto label_278218;
        case 0x278238u: goto label_278238;
        case 0x27824cu: goto label_27824c;
        case 0x278258u: goto label_278258;
        default: break;
    }

    ctx->pc = 0x2780c0u;

    // 0x2780c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2780c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2780c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2780c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2780c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2780c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2780cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2780ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2780d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2780d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2780d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2780d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2780d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2780d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2780dc: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2780dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2780e0: 0x10e20013  beq         $a3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2780E0u;
    {
        const bool branch_taken_0x2780e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2780E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2780E0u;
        // 0x2780e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2780e0) {
            ctx->pc = 0x278130u;
            goto label_278130;
        }
    }
    ctx->pc = 0x2780E8u;
    // 0x2780e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2780e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2780ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2780ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2780f0: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x2780f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
    // 0x2780f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2780F4u;
    SET_GPR_U32(ctx, 31, 0x2780FCu);
    ctx->pc = 0x2780F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2780F4u;
    // 0x2780f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2780F4u, 0x2780FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2780FCu;
label_2780fc:
    // 0x2780fc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2780FCu;
    {
        const bool branch_taken_0x2780fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2780FCu;
        // 0x278100: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2780fc) {
            ctx->pc = 0x278134u;
            goto label_278134;
        }
    }
    ctx->pc = 0x278104u;
    // 0x278104: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x278104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278108: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x278108u;
    {
        const bool branch_taken_0x278108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278108u;
        // 0x27810c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278108) {
            ctx->pc = 0x278120u;
            goto label_278120;
        }
    }
    ctx->pc = 0x278110u;
    // 0x278110: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x278110u;
    {
        const bool branch_taken_0x278110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278110u;
        // 0x278114: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278110) {
            ctx->pc = 0x278128u;
            goto label_278128;
        }
    }
    ctx->pc = 0x278118u;
    // 0x278118: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x278118u;
    {
        const bool branch_taken_0x278118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278118u;
        // 0x27811c: 0x2c500009  sltiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x278118) {
            ctx->pc = 0x278140u;
            goto label_278140;
        }
    }
    ctx->pc = 0x278120u;
label_278120:
    // 0x278120: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x278120u;
    {
        const bool branch_taken_0x278120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278120u;
        // 0x278124: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278120) {
            ctx->pc = 0x278140u;
            goto label_278140;
        }
    }
    ctx->pc = 0x278128u;
label_278128:
    // 0x278128: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x278128u;
    {
        const bool branch_taken_0x278128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278128u;
        // 0x27812c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278128) {
            ctx->pc = 0x278140u;
            goto label_278140;
        }
    }
    ctx->pc = 0x278130u;
label_278130:
    // 0x278130: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_278134:
    // 0x278134: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278134u;
    SET_GPR_U32(ctx, 31, 0x27813Cu);
    ctx->pc = 0x278138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278134u;
    // 0x278138: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278134u, 0x27813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27813Cu;
label_27813c:
    // 0x27813c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27813cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_278140:
    // 0x278140: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x278140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x278144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x278144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278148: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x278148u;
    {
        const bool branch_taken_0x278148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278148u;
        // 0x27814c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278148) {
            ctx->pc = 0x278180u;
            goto label_278180;
        }
    }
    ctx->pc = 0x278150u;
    // 0x278150: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278150u;
    {
        const bool branch_taken_0x278150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x278154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278150u;
        // 0x278154: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278150) {
            ctx->pc = 0x278170u;
            goto label_278170;
        }
    }
    ctx->pc = 0x278158u;
    // 0x278158: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x278158u;
    {
        const bool branch_taken_0x278158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278158u;
        // 0x27815c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278158) {
            ctx->pc = 0x278190u;
            goto label_278190;
        }
    }
    ctx->pc = 0x278160u;
    // 0x278160: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x278160u;
    {
        const bool branch_taken_0x278160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x278164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278160u;
        // 0x278164: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278160) {
            ctx->pc = 0x2781B0u;
            goto label_2781b0;
        }
    }
    ctx->pc = 0x278168u;
    // 0x278168: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x278168u;
    {
        const bool branch_taken_0x278168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278168u;
        // 0x27816c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278168) {
            ctx->pc = 0x2781C8u;
            goto label_2781c8;
        }
    }
    ctx->pc = 0x278170u;
label_278170:
    // 0x278170: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x278170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x278174: 0x2484ca98  addiu       $a0, $a0, -0x3568
    ctx->pc = 0x278174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953624));
    // 0x278178: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x278178u;
    {
        const bool branch_taken_0x278178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278178u;
        // 0x27817c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278178) {
            ctx->pc = 0x27819Cu;
            goto label_27819c;
        }
    }
    ctx->pc = 0x278180u;
label_278180:
    // 0x278180: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x278180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x278184: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x278184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x278188: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x278188u;
    {
        const bool branch_taken_0x278188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278188u;
        // 0x27818c: 0x248419b0  addiu       $a0, $a0, 0x19B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278188) {
            ctx->pc = 0x27819Cu;
            goto label_27819c;
        }
    }
    ctx->pc = 0x278190u;
label_278190:
    // 0x278190: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x278190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x278194: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x278194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x278198: 0x248419c8  addiu       $a0, $a0, 0x19C8
    ctx->pc = 0x278198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6600));
label_27819c:
    // 0x27819c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x27819cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2781a0: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x2781A0u;
    SET_GPR_U32(ctx, 31, 0x2781A8u);
    ctx->pc = 0x2781A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2781A0u;
    // 0x2781a4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x2781A0u, 0x2781A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2781A8u;
label_2781a8:
    // 0x2781a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2781A8u;
    {
        const bool branch_taken_0x2781a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2781ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781A8u;
        // 0x2781ac: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781a8) {
            ctx->pc = 0x2781C8u;
            goto label_2781c8;
        }
    }
    ctx->pc = 0x2781B0u;
label_2781b0:
    // 0x2781b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2781b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2781b4: 0x248419d8  addiu       $a0, $a0, 0x19D8
    ctx->pc = 0x2781b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6616));
    // 0x2781b8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2781b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2781bc: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x2781BCu;
    SET_GPR_U32(ctx, 31, 0x2781C4u);
    ctx->pc = 0x2781C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2781BCu;
    // 0x2781c0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x2781BCu, 0x2781C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2781C4u;
label_2781c4:
    // 0x2781c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2781c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2781c8:
    // 0x2781c8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2781c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2781cc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2781CCu;
    {
        const bool branch_taken_0x2781cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2781D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781CCu;
        // 0x2781d0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781cc) {
            ctx->pc = 0x278240u;
            goto label_278240;
        }
    }
    ctx->pc = 0x2781D4u;
    // 0x2781d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2781d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2781d8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2781D8u;
    {
        const bool branch_taken_0x2781d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2781DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781D8u;
        // 0x2781dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781d8) {
            ctx->pc = 0x278210u;
            goto label_278210;
        }
    }
    ctx->pc = 0x2781E0u;
    // 0x2781e0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2781E0u;
    {
        const bool branch_taken_0x2781e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2781E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781E0u;
        // 0x2781e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781e0) {
            ctx->pc = 0x278200u;
            goto label_278200;
        }
    }
    ctx->pc = 0x2781E8u;
    // 0x2781e8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2781E8u;
    {
        const bool branch_taken_0x2781e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2781ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781E8u;
        // 0x2781ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781e8) {
            ctx->pc = 0x278224u;
            goto label_278224;
        }
    }
    ctx->pc = 0x2781F0u;
    // 0x2781f0: 0x5202000d  beql        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2781F0u;
    {
        const bool branch_taken_0x2781f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2781f0) {
            ctx->pc = 0x2781F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2781F0u;
            // 0x2781f4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278228u;
            goto label_278228;
        }
    }
    ctx->pc = 0x2781F8u;
    // 0x2781f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2781F8u;
    {
        const bool branch_taken_0x2781f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2781FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2781F8u;
        // 0x2781fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2781f8) {
            ctx->pc = 0x278228u;
            goto label_278228;
        }
    }
    ctx->pc = 0x278200u;
label_278200:
    // 0x278200: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278200u;
    SET_GPR_U32(ctx, 31, 0x278208u);
    ctx->pc = 0x278204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278200u;
    // 0x278204: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278200u, 0x278208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278208u;
label_278208:
    // 0x278208: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x278208u;
    {
        const bool branch_taken_0x278208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278208u;
        // 0x27820c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278208) {
            ctx->pc = 0x278228u;
            goto label_278228;
        }
    }
    ctx->pc = 0x278210u;
label_278210:
    // 0x278210: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278210u;
    SET_GPR_U32(ctx, 31, 0x278218u);
    ctx->pc = 0x278214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278210u;
    // 0x278214: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278210u, 0x278218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278218u;
label_278218:
    // 0x278218: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x278218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x27821c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27821Cu;
    {
        const bool branch_taken_0x27821c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27821Cu;
        // 0x278220: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27821c) {
            ctx->pc = 0x278228u;
            goto label_278228;
        }
    }
    ctx->pc = 0x278224u;
label_278224:
    // 0x278224: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x278224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_278228:
    // 0x278228: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x278228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27822c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27822cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278230: 0xc09e0f2  jal         func_2783C8
    ctx->pc = 0x278230u;
    SET_GPR_U32(ctx, 31, 0x278238u);
    ctx->pc = 0x278234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278230u;
    // 0x278234: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x278230u, 0x278238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278238u;
label_278238:
    // 0x278238: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x278238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x27823c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x27823cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_278240:
    // 0x278240: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x278240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x278244: 0xc09dcdc  jal         func_277370
    ctx->pc = 0x278244u;
    SET_GPR_U32(ctx, 31, 0x27824Cu);
    ctx->pc = 0x278248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278244u;
    // 0x278248: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277370u, 0x278244u, 0x27824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27824Cu;
label_27824c:
    // 0x27824c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x27824cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x278250: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278250u;
    SET_GPR_U32(ctx, 31, 0x278258u);
    ctx->pc = 0x278254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278250u;
    // 0x278254: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278250u, 0x278258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278258u;
label_278258:
    // 0x278258: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x278258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27825c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27825cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278260: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x278260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x278264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27826c: 0x3e00008  jr          $ra
    ctx->pc = 0x27826Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27826Cu;
        // 0x278270: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27826Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278274u;
    // 0x278274: 0x0  nop
    ctx->pc = 0x278274u;
    // NOP
}
