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

// Function: sub_00457290
// Address: 0x457290 - 0x457340
void sub_00457290_0x457290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457290_0x457290");
#endif

    switch (ctx->pc) {
        case 0x457290u: goto label_457290;
        case 0x457294u: goto label_457294;
        case 0x457298u: goto label_457298;
        case 0x45729cu: goto label_45729c;
        case 0x4572a0u: goto label_4572a0;
        case 0x4572a4u: goto label_4572a4;
        case 0x4572a8u: goto label_4572a8;
        case 0x4572acu: goto label_4572ac;
        case 0x4572b0u: goto label_4572b0;
        case 0x4572b4u: goto label_4572b4;
        case 0x4572b8u: goto label_4572b8;
        case 0x4572bcu: goto label_4572bc;
        case 0x4572c0u: goto label_4572c0;
        case 0x4572c4u: goto label_4572c4;
        case 0x4572c8u: goto label_4572c8;
        case 0x4572ccu: goto label_4572cc;
        case 0x4572d0u: goto label_4572d0;
        case 0x4572d4u: goto label_4572d4;
        case 0x4572d8u: goto label_4572d8;
        case 0x4572dcu: goto label_4572dc;
        case 0x4572e0u: goto label_4572e0;
        case 0x4572e4u: goto label_4572e4;
        case 0x4572e8u: goto label_4572e8;
        case 0x4572ecu: goto label_4572ec;
        case 0x4572f0u: goto label_4572f0;
        case 0x4572f4u: goto label_4572f4;
        case 0x4572f8u: goto label_4572f8;
        case 0x4572fcu: goto label_4572fc;
        case 0x457300u: goto label_457300;
        case 0x457304u: goto label_457304;
        case 0x457308u: goto label_457308;
        case 0x45730cu: goto label_45730c;
        case 0x457310u: goto label_457310;
        case 0x457314u: goto label_457314;
        case 0x457318u: goto label_457318;
        case 0x45731cu: goto label_45731c;
        case 0x457320u: goto label_457320;
        case 0x457324u: goto label_457324;
        case 0x457328u: goto label_457328;
        case 0x45732cu: goto label_45732c;
        case 0x457330u: goto label_457330;
        case 0x457334u: goto label_457334;
        case 0x457338u: goto label_457338;
        case 0x45733cu: goto label_45733c;
        default: break;
    }

    ctx->pc = 0x457290u;

label_457290:
    // 0x457290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x457290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_457294:
    // 0x457294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x457294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_457298:
    // 0x457298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x457298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45729c:
    // 0x45729c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4572a0:
    // 0x4572a0: 0xc117230  jal         func_45C8C0
label_4572a4:
    if (ctx->pc == 0x4572A4u) {
        ctx->pc = 0x4572A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572A0u;
        // 0x4572a4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4572A8u;
        goto label_4572a8;
    }
    ctx->pc = 0x4572A0u;
    SET_GPR_U32(ctx, 31, 0x4572A8u);
    ctx->pc = 0x4572A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4572A0u;
    // 0x4572a4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x4572A0u, 0x4572A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4572A8u;
label_4572a8:
    // 0x4572a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4572a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4572ac:
    // 0x4572ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4572acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4572b0:
    // 0x4572b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x4572b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4572b4:
    // 0x4572b4: 0xa0f809  jalr        $a1
label_4572b8:
    if (ctx->pc == 0x4572B8u) {
        ctx->pc = 0x4572B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572B4u;
        // 0x4572b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4572BCu;
        goto label_4572bc;
    }
    ctx->pc = 0x4572B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4572BCu);
        ctx->pc = 0x4572B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572B4u;
        // 0x4572b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4572B4u, 0x4572BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4572BCu;
label_4572bc:
    // 0x4572bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4572bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4572c0:
    // 0x4572c0: 0x2610f8a8  addiu       $s0, $s0, -0x758
    ctx->pc = 0x4572c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965416));
label_4572c4:
    // 0x4572c4: 0xc1eb99e  jal         func_7AE678
label_4572c8:
    if (ctx->pc == 0x4572C8u) {
        ctx->pc = 0x4572C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572C4u;
        // 0x4572c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4572CCu;
        goto label_4572cc;
    }
    ctx->pc = 0x4572C4u;
    SET_GPR_U32(ctx, 31, 0x4572CCu);
    ctx->pc = 0x4572C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4572C4u;
    // 0x4572c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4572C4u, 0x4572CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4572CCu;
label_4572cc:
    // 0x4572cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4572ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4572d0:
    // 0x4572d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4572d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4572d4:
    // 0x4572d4: 0xc1eb944  jal         func_7AE510
label_4572d8:
    if (ctx->pc == 0x4572D8u) {
        ctx->pc = 0x4572D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572D4u;
        // 0x4572d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4572DCu;
        goto label_4572dc;
    }
    ctx->pc = 0x4572D4u;
    SET_GPR_U32(ctx, 31, 0x4572DCu);
    ctx->pc = 0x4572D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4572D4u;
    // 0x4572d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4572D4u, 0x4572DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4572DCu;
label_4572dc:
    // 0x4572dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_4572e0:
    if (ctx->pc == 0x4572E0u) {
        ctx->pc = 0x4572E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572DCu;
        // 0x4572e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4572E4u;
        goto label_4572e4;
    }
    ctx->pc = 0x4572DCu;
    {
        const bool branch_taken_0x4572dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4572E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572DCu;
        // 0x4572e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4572dc) {
            ctx->pc = 0x4572ECu;
            goto label_4572ec;
        }
    }
    ctx->pc = 0x4572E4u;
label_4572e4:
    // 0x4572e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4572e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4572e8:
    // 0x4572e8: 0x2442f8b0  addiu       $v0, $v0, -0x750
    ctx->pc = 0x4572e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965424));
label_4572ec:
    // 0x4572ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4572ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4572f0:
    // 0x4572f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4572f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4572f4:
    // 0x4572f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4572f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4572f8:
    // 0x4572f8: 0x3e00008  jr          $ra
label_4572fc:
    if (ctx->pc == 0x4572FCu) {
        ctx->pc = 0x4572FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572F8u;
        // 0x4572fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457300u;
        goto label_457300;
    }
    ctx->pc = 0x4572F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4572FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4572F8u;
        // 0x4572fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4572F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457300u;
label_457300:
    // 0x457300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_457304:
    // 0x457304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457308:
    // 0x457308: 0xc1171c4  jal         func_45C710
label_45730c:
    if (ctx->pc == 0x45730Cu) {
        ctx->pc = 0x457310u;
        goto label_457310;
    }
    ctx->pc = 0x457308u;
    SET_GPR_U32(ctx, 31, 0x457310u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x457308u, 0x457310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457310u;
label_457310:
    // 0x457310: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x457310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457314:
    // 0x457314: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x457314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_457318:
    // 0x457318: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x457318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_45731c:
    // 0x45731c: 0xa0f809  jalr        $a1
label_457320:
    if (ctx->pc == 0x457320u) {
        ctx->pc = 0x457320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45731Cu;
        // 0x457320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457324u;
        goto label_457324;
    }
    ctx->pc = 0x45731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x457324u);
        ctx->pc = 0x457320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45731Cu;
        // 0x457320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45731Cu, 0x457324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457324u;
label_457324:
    // 0x457324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457328:
    // 0x457328: 0x3e00008  jr          $ra
label_45732c:
    if (ctx->pc == 0x45732Cu) {
        ctx->pc = 0x45732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457328u;
        // 0x45732c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457330u;
        goto label_457330;
    }
    ctx->pc = 0x457328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457328u;
        // 0x45732c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457330u;
label_457330:
    // 0x457330: 0xac860060  sw          $a2, 0x60($a0)
    ctx->pc = 0x457330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 6));
label_457334:
    // 0x457334: 0x3e00008  jr          $ra
label_457338:
    if (ctx->pc == 0x457338u) {
        ctx->pc = 0x457338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457334u;
        // 0x457338: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45733Cu;
        goto label_45733c;
    }
    ctx->pc = 0x457334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457334u;
        // 0x457338: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45733Cu;
label_45733c:
    // 0x45733c: 0x0  nop
    ctx->pc = 0x45733cu;
    // NOP
}
