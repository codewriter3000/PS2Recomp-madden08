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

// Function: sub_00678180
// Address: 0x678180 - 0x6782c8
void sub_00678180_0x678180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678180_0x678180");
#endif

    switch (ctx->pc) {
        case 0x6781a8u: goto label_6781a8;
        case 0x6781fcu: goto label_6781fc;
        case 0x67820cu: goto label_67820c;
        case 0x67821cu: goto label_67821c;
        case 0x67822cu: goto label_67822c;
        case 0x678254u: goto label_678254;
        case 0x678274u: goto label_678274;
        case 0x678294u: goto label_678294;
        case 0x6782acu: goto label_6782ac;
        case 0x6782b4u: goto label_6782b4;
        default: break;
    }

    ctx->pc = 0x678180u;

    // 0x678180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x678180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x678184: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678188: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67818c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x678190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x678190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x678194: 0x24a57520  addiu       $a1, $a1, 0x7520
    ctx->pc = 0x678194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    // 0x678198: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x678198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67819c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67819cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6781a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6781A0u;
    SET_GPR_U32(ctx, 31, 0x6781A8u);
    ctx->pc = 0x6781A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6781A0u;
    // 0x6781a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6781A0u, 0x6781A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6781A8u;
label_6781a8:
    // 0x6781a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6781a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6781ac: 0x56000042  bnel        $s0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x6781ACu;
    {
        const bool branch_taken_0x6781ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6781ac) {
            ctx->pc = 0x6781B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6781ACu;
            // 0x6781b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6782B8u;
            goto label_6782b8;
        }
    }
    ctx->pc = 0x6781B4u;
    // 0x6781b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6781b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6781b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6781b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6781bc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6781BCu;
    {
        const bool branch_taken_0x6781bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6781C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6781BCu;
        // 0x6781c0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6781bc) {
            ctx->pc = 0x678204u;
            goto label_678204;
        }
    }
    ctx->pc = 0x6781C4u;
    // 0x6781c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6781C4u;
    {
        const bool branch_taken_0x6781c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6781c4) {
            ctx->pc = 0x6781C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6781C4u;
            // 0x6781c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6781DCu;
            goto label_6781dc;
        }
    }
    ctx->pc = 0x6781CCu;
    // 0x6781cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6781CCu;
    {
        const bool branch_taken_0x6781cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6781cc) {
            ctx->pc = 0x6781F4u;
            goto label_6781f4;
        }
    }
    ctx->pc = 0x6781D4u;
    // 0x6781d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6781D4u;
    {
        const bool branch_taken_0x6781d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6781d4) {
            ctx->pc = 0x67822Cu;
            goto label_67822c;
        }
    }
    ctx->pc = 0x6781DCu;
label_6781dc:
    // 0x6781dc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6781DCu;
    {
        const bool branch_taken_0x6781dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6781E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6781DCu;
        // 0x6781e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6781dc) {
            ctx->pc = 0x678214u;
            goto label_678214;
        }
    }
    ctx->pc = 0x6781E4u;
    // 0x6781e4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6781E4u;
    {
        const bool branch_taken_0x6781e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6781e4) {
            ctx->pc = 0x678224u;
            goto label_678224;
        }
    }
    ctx->pc = 0x6781ECu;
    // 0x6781ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6781ECu;
    {
        const bool branch_taken_0x6781ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6781ec) {
            ctx->pc = 0x67822Cu;
            goto label_67822c;
        }
    }
    ctx->pc = 0x6781F4u;
label_6781f4:
    // 0x6781f4: 0xc18ce54  jal         func_633950
    ctx->pc = 0x6781F4u;
    SET_GPR_U32(ctx, 31, 0x6781FCu);
    ctx->pc = 0x6781F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6781F4u;
    // 0x6781f8: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x6781F4u, 0x6781FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6781FCu;
label_6781fc:
    // 0x6781fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6781FCu;
    {
        const bool branch_taken_0x6781fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6781fc) {
            ctx->pc = 0x67822Cu;
            goto label_67822c;
        }
    }
    ctx->pc = 0x678204u;
label_678204:
    // 0x678204: 0xc18ce54  jal         func_633950
    ctx->pc = 0x678204u;
    SET_GPR_U32(ctx, 31, 0x67820Cu);
    ctx->pc = 0x678208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678204u;
    // 0x678208: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x678204u, 0x67820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67820Cu;
label_67820c:
    // 0x67820c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x67820Cu;
    {
        const bool branch_taken_0x67820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67820c) {
            ctx->pc = 0x67822Cu;
            goto label_67822c;
        }
    }
    ctx->pc = 0x678214u;
label_678214:
    // 0x678214: 0xc18ce54  jal         func_633950
    ctx->pc = 0x678214u;
    SET_GPR_U32(ctx, 31, 0x67821Cu);
    ctx->pc = 0x678218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678214u;
    // 0x678218: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x678214u, 0x67821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67821Cu;
label_67821c:
    // 0x67821c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67821Cu;
    {
        const bool branch_taken_0x67821c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67821c) {
            ctx->pc = 0x67822Cu;
            goto label_67822c;
        }
    }
    ctx->pc = 0x678224u;
label_678224:
    // 0x678224: 0xc18ce54  jal         func_633950
    ctx->pc = 0x678224u;
    SET_GPR_U32(ctx, 31, 0x67822Cu);
    ctx->pc = 0x678228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678224u;
    // 0x678228: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x678224u, 0x67822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67822Cu;
label_67822c:
    // 0x67822c: 0x56000022  bnel        $s0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x67822Cu;
    {
        const bool branch_taken_0x67822c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67822c) {
            ctx->pc = 0x678230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67822Cu;
            // 0x678230: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6782B8u;
            goto label_6782b8;
        }
    }
    ctx->pc = 0x678234u;
    // 0x678234: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x678234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678238: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67823c: 0x24a57608  addiu       $a1, $a1, 0x7608
    ctx->pc = 0x67823cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30216));
    // 0x678240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678244: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x678244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x678248: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x678248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67824c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67824Cu;
    SET_GPR_U32(ctx, 31, 0x678254u);
    ctx->pc = 0x678250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67824Cu;
    // 0x678250: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67824Cu, 0x678254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678254u;
label_678254:
    // 0x678254: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x678254u;
    {
        const bool branch_taken_0x678254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678254u;
        // 0x678258: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678254) {
            ctx->pc = 0x678278u;
            goto label_678278;
        }
    }
    ctx->pc = 0x67825Cu;
    // 0x67825c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67825cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678260: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x678260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678264: 0x8f87a560  lw          $a3, -0x5AA0($gp)
    ctx->pc = 0x678264u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x678268: 0x24a57628  addiu       $a1, $a1, 0x7628
    ctx->pc = 0x678268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30248));
    // 0x67826c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67826Cu;
    SET_GPR_U32(ctx, 31, 0x678274u);
    ctx->pc = 0x678270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67826Cu;
    // 0x678270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67826Cu, 0x678274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678274u;
label_678274:
    // 0x678274: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x678274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_678278:
    // 0x678278: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x678278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67827c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67827Cu;
    {
        const bool branch_taken_0x67827c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x678280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67827Cu;
        // 0x678280: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67827c) {
            ctx->pc = 0x678298u;
            goto label_678298;
        }
    }
    ctx->pc = 0x678284u;
    // 0x678284: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x678284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x678288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x678288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67828c: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x67828Cu;
    SET_GPR_U32(ctx, 31, 0x678294u);
    ctx->pc = 0x678290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67828Cu;
    // 0x678290: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x67828Cu, 0x678294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678294u;
label_678294:
    // 0x678294: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x678294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_678298:
    // 0x678298: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x678298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67829c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67829Cu;
    {
        const bool branch_taken_0x67829c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6782A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67829Cu;
        // 0x6782a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67829c) {
            ctx->pc = 0x6782B8u;
            goto label_6782b8;
        }
    }
    ctx->pc = 0x6782A4u;
    // 0x6782a4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6782A4u;
    SET_GPR_U32(ctx, 31, 0x6782ACu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6782A4u, 0x6782ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6782ACu;
label_6782ac:
    // 0x6782ac: 0xc194600  jal         func_651800
    ctx->pc = 0x6782ACu;
    SET_GPR_U32(ctx, 31, 0x6782B4u);
    ctx->pc = 0x6782B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6782ACu;
    // 0x6782b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x6782ACu, 0x6782B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6782B4u;
label_6782b4:
    // 0x6782b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6782b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6782b8:
    // 0x6782b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6782b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6782bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6782BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6782C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6782BCu;
        // 0x6782c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6782BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6782C4u;
    // 0x6782c4: 0x0  nop
    ctx->pc = 0x6782c4u;
    // NOP
}
