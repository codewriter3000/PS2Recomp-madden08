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

// Function: sub_00193150
// Address: 0x193150 - 0x193718
void sub_00193150_0x193150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193150_0x193150");
#endif

    switch (ctx->pc) {
        case 0x193174u: goto label_193174;
        case 0x1931d8u: goto label_1931d8;
        case 0x1931f4u: goto label_1931f4;
        case 0x193210u: goto label_193210;
        case 0x193244u: goto label_193244;
        case 0x193250u: goto label_193250;
        case 0x1932b4u: goto label_1932b4;
        case 0x1932ccu: goto label_1932cc;
        case 0x1932e4u: goto label_1932e4;
        case 0x193304u: goto label_193304;
        case 0x193320u: goto label_193320;
        case 0x193388u: goto label_193388;
        case 0x1933a4u: goto label_1933a4;
        case 0x1933f8u: goto label_1933f8;
        case 0x193418u: goto label_193418;
        case 0x193484u: goto label_193484;
        case 0x1934a0u: goto label_1934a0;
        case 0x1934bcu: goto label_1934bc;
        case 0x1934d8u: goto label_1934d8;
        case 0x1934f4u: goto label_1934f4;
        case 0x19356cu: goto label_19356c;
        case 0x19358cu: goto label_19358c;
        case 0x1935acu: goto label_1935ac;
        case 0x1935ccu: goto label_1935cc;
        case 0x1935ecu: goto label_1935ec;
        case 0x19360cu: goto label_19360c;
        case 0x19366cu: goto label_19366c;
        case 0x193680u: goto label_193680;
        case 0x193698u: goto label_193698;
        case 0x1936b0u: goto label_1936b0;
        case 0x1936c4u: goto label_1936c4;
        case 0x1936dcu: goto label_1936dc;
        default: break;
    }

    ctx->pc = 0x193150u;

    // 0x193150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x193154: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x193154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x193158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19315c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x193160: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193168: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x193168u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19316c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19316Cu;
    SET_GPR_U32(ctx, 31, 0x193174u);
    ctx->pc = 0x193170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19316Cu;
    // 0x193170: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19316Cu, 0x193174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193174u;
label_193174:
    // 0x193174: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193178: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19317c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19317Cu;
    {
        const bool branch_taken_0x19317c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19317Cu;
        // 0x193180: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19317c) {
            ctx->pc = 0x19318Cu;
            goto label_19318c;
        }
    }
    ctx->pc = 0x193184u;
    // 0x193184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193188: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x193188u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_19318c:
    // 0x19318c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19318cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193198: 0x3e00008  jr          $ra
    ctx->pc = 0x193198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193198u;
        // 0x19319c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1931A0u;
    // 0x1931a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1931a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1931a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1931a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1931a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1931a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1931ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1931acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1931b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1931b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1931b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1931b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1931b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1931b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1931bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1931bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1931c0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1931c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1931c4: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x1931c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1931c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1931c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1931cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1931ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1931d0: 0xc06498e  jal         func_192638
    ctx->pc = 0x1931D0u;
    SET_GPR_U32(ctx, 31, 0x1931D8u);
    ctx->pc = 0x1931D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1931D0u;
    // 0x1931d4: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1931D0u, 0x1931D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1931D8u;
label_1931d8:
    // 0x1931d8: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1931d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1931dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1931dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1931e0: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1931E0u;
    {
        const bool branch_taken_0x1931e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1931E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931E0u;
        // 0x1931e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931e0) {
            ctx->pc = 0x19326Cu;
            goto label_19326c;
        }
    }
    ctx->pc = 0x1931E8u;
    // 0x1931e8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1931e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1931ec: 0xc06498e  jal         func_192638
    ctx->pc = 0x1931ECu;
    SET_GPR_U32(ctx, 31, 0x1931F4u);
    ctx->pc = 0x1931F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1931ECu;
    // 0x1931f0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1931ECu, 0x1931F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1931F4u;
label_1931f4:
    // 0x1931f4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1931f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1931f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1931f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1931fc: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1931FCu;
    {
        const bool branch_taken_0x1931fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931FCu;
        // 0x193200: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931fc) {
            ctx->pc = 0x19326Cu;
            goto label_19326c;
        }
    }
    ctx->pc = 0x193204u;
    // 0x193204: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193208: 0xc06498e  jal         func_192638
    ctx->pc = 0x193208u;
    SET_GPR_U32(ctx, 31, 0x193210u);
    ctx->pc = 0x19320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193208u;
    // 0x19320c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193208u, 0x193210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193210u;
label_193210:
    // 0x193210: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x193214: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193218: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x193218u;
    {
        const bool branch_taken_0x193218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193218u;
        // 0x19321c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193218) {
            ctx->pc = 0x19326Cu;
            goto label_19326c;
        }
    }
    ctx->pc = 0x193220u;
    // 0x193220: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x193220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193224: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x193224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x193228: 0x24a55a70  addiu       $a1, $a1, 0x5A70
    ctx->pc = 0x193228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23152));
    // 0x19322c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x19322cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193230: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x193230u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x193234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193238: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19323c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19323Cu;
    SET_GPR_U32(ctx, 31, 0x193244u);
    ctx->pc = 0x193240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19323Cu;
    // 0x193240: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19323Cu, 0x193244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193244u;
label_193244:
    // 0x193244: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x193244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193248: 0xc06498e  jal         func_192638
    ctx->pc = 0x193248u;
    SET_GPR_U32(ctx, 31, 0x193250u);
    ctx->pc = 0x19324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193248u;
    // 0x19324c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193248u, 0x193250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193250u;
label_193250:
    // 0x193250: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193254: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193254u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193258: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x193258u;
    {
        const bool branch_taken_0x193258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193258u;
        // 0x19325c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193258) {
            ctx->pc = 0x19326Cu;
            goto label_19326c;
        }
    }
    ctx->pc = 0x193260u;
    // 0x193260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193264: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x193264u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x193268: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x193268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19326c:
    // 0x19326c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19326cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x193270: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x193270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193274: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x193274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193278: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x193278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19327c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19327cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193280: 0x3e00008  jr          $ra
    ctx->pc = 0x193280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193280u;
        // 0x193284: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193288u;
    // 0x193288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x193288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19328c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x19328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x193290: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x193290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x193294: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x193294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x193298: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x193298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19329c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19329cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1932a0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1932a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1932a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1932a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1932a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1932ac: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932ACu;
    SET_GPR_U32(ctx, 31, 0x1932B4u);
    ctx->pc = 0x1932B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932ACu;
    // 0x1932b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932ACu, 0x1932B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932B4u;
label_1932b4:
    // 0x1932b4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x1932b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1932b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932bc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1932BCu;
    {
        const bool branch_taken_0x1932bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1932C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932BCu;
        // 0x1932c0: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1932bc) {
            ctx->pc = 0x1932DCu;
            goto label_1932dc;
        }
    }
    ctx->pc = 0x1932C4u;
    // 0x1932c4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932C4u;
    SET_GPR_U32(ctx, 31, 0x1932CCu);
    ctx->pc = 0x1932C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932C4u;
    // 0x1932c8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932C4u, 0x1932CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932CCu;
label_1932cc:
    // 0x1932cc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x1932ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1932d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932d4: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x1932d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1932d8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_1932dc:
    // 0x1932dc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932DCu;
    SET_GPR_U32(ctx, 31, 0x1932E4u);
    ctx->pc = 0x1932E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932DCu;
    // 0x1932e0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932DCu, 0x1932E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932E4u;
label_1932e4:
    // 0x1932e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1932e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1932e8: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x1932e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1932ec: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1932ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1932f0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1932f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1932f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1932f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1932f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1932f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1932fc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1932FCu;
    SET_GPR_U32(ctx, 31, 0x193304u);
    ctx->pc = 0x193300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932FCu;
    // 0x193300: 0xa3880a  movz        $s1, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1932FCu, 0x193304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193304u;
label_193304:
    // 0x193304: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x193304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193308: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x193308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19330c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x19330cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193310: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x193310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x193314: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193314u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193318: 0xc06498e  jal         func_192638
    ctx->pc = 0x193318u;
    SET_GPR_U32(ctx, 31, 0x193320u);
    ctx->pc = 0x19331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193318u;
    // 0x19331c: 0xa3880a  movz        $s1, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193318u, 0x193320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193320u;
label_193320:
    // 0x193320: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x193324: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193328: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x193328u;
    {
        const bool branch_taken_0x193328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193328) {
            ctx->pc = 0x19332Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193328u;
            // 0x19332c: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19333Cu;
            goto label_19333c;
        }
    }
    ctx->pc = 0x193330u;
    // 0x193330: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x193330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x193334: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x193334u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x193338: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x193338u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_19333c:
    // 0x19333c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19333cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193340: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x193340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193344: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x193344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x193348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19334c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x19334cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193354: 0x3e00008  jr          $ra
    ctx->pc = 0x193354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193354u;
        // 0x193358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19335Cu;
    // 0x19335c: 0x0  nop
    ctx->pc = 0x19335cu;
    // NOP
    // 0x193360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193364: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x193364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x193368: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19336c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x19336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193370: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x193374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193378: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193378u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19337c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19337cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193380: 0xc06498e  jal         func_192638
    ctx->pc = 0x193380u;
    SET_GPR_U32(ctx, 31, 0x193388u);
    ctx->pc = 0x193384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193380u;
    // 0x193384: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193380u, 0x193388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193388u;
label_193388:
    // 0x193388: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x193388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x19338c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19338cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193390: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x193390u;
    {
        const bool branch_taken_0x193390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193390) {
            ctx->pc = 0x193394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193390u;
            // 0x193394: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1933B4u;
            goto label_1933b4;
        }
    }
    ctx->pc = 0x193398u;
    // 0x193398: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193398u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19339c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19339Cu;
    SET_GPR_U32(ctx, 31, 0x1933A4u);
    ctx->pc = 0x1933A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19339Cu;
    // 0x1933a0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19339Cu, 0x1933A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933A4u;
label_1933a4:
    // 0x1933a4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1933a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1933a8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1933a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1933ac: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x1933acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1933b0: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x1933b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
label_1933b4:
    // 0x1933b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1933b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1933b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1933bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1933bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1933c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1933c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1933c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1933c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1933c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1933C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1933CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933C8u;
        // 0x1933cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1933C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1933D0u;
    // 0x1933d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1933d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1933d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1933d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1933d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1933d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1933dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1933e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1933e4: 0x3c056263  lui         $a1, 0x6263
    ctx->pc = 0x1933e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25187 << 16));
    // 0x1933e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1933e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1933ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1933ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1933f0: 0xc190206  jal         func_640818
    ctx->pc = 0x1933F0u;
    SET_GPR_U32(ctx, 31, 0x1933F8u);
    ctx->pc = 0x1933F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933F0u;
    // 0x1933f4: 0x34a56173  ori         $a1, $a1, 0x6173 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640818u, 0x1933F0u, 0x1933F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933F8u;
label_1933f8:
    // 0x1933f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1933f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933fc: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x1933fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x193400: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193400u;
    {
        const bool branch_taken_0x193400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x193400) {
            ctx->pc = 0x193410u;
            goto label_193410;
        }
    }
    ctx->pc = 0x193408u;
    // 0x193408: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19340c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19340cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193410:
    // 0x193410: 0xc06498e  jal         func_192638
    ctx->pc = 0x193410u;
    SET_GPR_U32(ctx, 31, 0x193418u);
    ctx->pc = 0x193414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193410u;
    // 0x193414: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193410u, 0x193418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193418u;
label_193418:
    // 0x193418: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19341c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193420: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193420u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193424: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x193424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19342c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x19342cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x193430: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193434: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193438: 0x3e00008  jr          $ra
    ctx->pc = 0x193438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193438u;
        // 0x19343c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193440u;
    // 0x193440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193444: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19344c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x19344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193450: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193458: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19345c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x193460: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x193460u;
    {
        const bool branch_taken_0x193460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193460u;
        // 0x193464: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193460) {
            ctx->pc = 0x193500u;
            goto label_193500;
        }
    }
    ctx->pc = 0x193468u;
    // 0x193468: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x193468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19346c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193470: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x193470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x193474: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x193474u;
    {
        const bool branch_taken_0x193474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x193474) {
            ctx->pc = 0x193478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193474u;
            // 0x193478: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x19347Cu;
    // 0x19347c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19347Cu;
    SET_GPR_U32(ctx, 31, 0x193484u);
    ctx->pc = 0x193480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19347Cu;
    // 0x193480: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19347Cu, 0x193484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193484u;
label_193484:
    // 0x193484: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x193484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193488: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19348c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x19348Cu;
    {
        const bool branch_taken_0x19348c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19348c) {
            ctx->pc = 0x193490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19348Cu;
            // 0x193490: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x193494u;
    // 0x193494: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193498: 0xc06498e  jal         func_192638
    ctx->pc = 0x193498u;
    SET_GPR_U32(ctx, 31, 0x1934A0u);
    ctx->pc = 0x19349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193498u;
    // 0x19349c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193498u, 0x1934A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934A0u;
label_1934a0:
    // 0x1934a0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1934a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1934a4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1934a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1934a8: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1934A8u;
    {
        const bool branch_taken_0x1934a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934a8) {
            ctx->pc = 0x1934ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934A8u;
            // 0x1934ac: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934B0u;
    // 0x1934b0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934b4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934B4u;
    SET_GPR_U32(ctx, 31, 0x1934BCu);
    ctx->pc = 0x1934B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934B4u;
    // 0x1934b8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934B4u, 0x1934BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934BCu;
label_1934bc:
    // 0x1934bc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1934bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1934c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1934c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1934c4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1934C4u;
    {
        const bool branch_taken_0x1934c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934c4) {
            ctx->pc = 0x1934C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934C4u;
            // 0x1934c8: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934CCu;
    // 0x1934cc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934d0: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934D0u;
    SET_GPR_U32(ctx, 31, 0x1934D8u);
    ctx->pc = 0x1934D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934D0u;
    // 0x1934d4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934D0u, 0x1934D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934D8u;
label_1934d8:
    // 0x1934d8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1934d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1934dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1934dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1934e0: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1934E0u;
    {
        const bool branch_taken_0x1934e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934e0) {
            ctx->pc = 0x1934E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934E0u;
            // 0x1934e4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934E8u;
    // 0x1934e8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934ec: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934ECu;
    SET_GPR_U32(ctx, 31, 0x1934F4u);
    ctx->pc = 0x1934F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934ECu;
    // 0x1934f0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934ECu, 0x1934F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934F4u;
label_1934f4:
    // 0x1934f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1934f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1934f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1934f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1934fc: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x1934fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_193500:
    // 0x193500: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x193500u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_193504:
    // 0x193504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19350c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19350cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193510: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193518: 0x3e00008  jr          $ra
    ctx->pc = 0x193518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193518u;
        // 0x19351c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193520u;
    // 0x193520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x193520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x193524: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x193524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x193528: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19352c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x193530: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x193530u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193538: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x193538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x19353c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x193540: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x193540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x193544: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193548: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x193548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19354c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19354cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x193550: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193554: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x193554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x193558: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x193558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19355c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19355cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x193560: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x193560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x193564: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193564u;
    SET_GPR_U32(ctx, 31, 0x19356Cu);
    ctx->pc = 0x193568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193564u;
    // 0x193568: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193564u, 0x19356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19356Cu;
label_19356c:
    // 0x19356c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19356cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193570: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x193570u;
    {
        const bool branch_taken_0x193570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x193574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193570u;
        // 0x193574: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193570) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x193578u;
    // 0x193578: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x193578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x19357c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19357cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193580: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193584: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193584u;
    SET_GPR_U32(ctx, 31, 0x19358Cu);
    ctx->pc = 0x193588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193584u;
    // 0x193588: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193584u, 0x19358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19358Cu;
label_19358c:
    // 0x19358c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193590: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x193590u;
    {
        const bool branch_taken_0x193590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x193594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193590u;
        // 0x193594: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193590) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x193598u;
    // 0x193598: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x193598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x19359c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935a0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935a4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935A4u;
    SET_GPR_U32(ctx, 31, 0x1935ACu);
    ctx->pc = 0x1935A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935A4u;
    // 0x1935a8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935A4u, 0x1935ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935ACu;
label_1935ac:
    // 0x1935ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935b0: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1935B0u;
    {
        const bool branch_taken_0x1935b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935B0u;
        // 0x1935b4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935b0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935B8u;
    // 0x1935b8: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x1935b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x1935bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935c0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935c4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935C4u;
    SET_GPR_U32(ctx, 31, 0x1935CCu);
    ctx->pc = 0x1935C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935C4u;
    // 0x1935c8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935C4u, 0x1935CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935CCu;
label_1935cc:
    // 0x1935cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935d0: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1935D0u;
    {
        const bool branch_taken_0x1935d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935D0u;
        // 0x1935d4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935d0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935D8u;
    // 0x1935d8: 0x3c05746b  lui         $a1, 0x746B
    ctx->pc = 0x1935d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29803 << 16));
    // 0x1935dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935e0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935e4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935E4u;
    SET_GPR_U32(ctx, 31, 0x1935ECu);
    ctx->pc = 0x1935E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935E4u;
    // 0x1935e8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935E4u, 0x1935ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935ECu;
label_1935ec:
    // 0x1935ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935f0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1935F0u;
    {
        const bool branch_taken_0x1935f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935f0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935F8u;
    // 0x1935f8: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x1935f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x1935fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193600: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193604: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193604u;
    SET_GPR_U32(ctx, 31, 0x19360Cu);
    ctx->pc = 0x193608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193604u;
    // 0x193608: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193604u, 0x19360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19360Cu;
label_19360c:
    // 0x19360c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19360cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193610: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x193610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_193614:
    // 0x193614: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x193614u;
    {
        const bool branch_taken_0x193614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193614u;
        // 0x193618: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193614) {
            ctx->pc = 0x193634u;
            goto label_193634;
        }
    }
    ctx->pc = 0x19361Cu;
    // 0x19361c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19361Cu;
    {
        const bool branch_taken_0x19361c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19361c) {
            ctx->pc = 0x193620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19361Cu;
            // 0x193620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x193624u;
            goto label_193624;
        }
    }
    ctx->pc = 0x193624u;
label_193624:
    // 0x193624: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x193624u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193628: 0x1012  mflo        $v0
    ctx->pc = 0x193628u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19362c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19362Cu;
    {
        const bool branch_taken_0x19362c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19362Cu;
        // 0x193630: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19362c) {
            ctx->pc = 0x193638u;
            goto label_193638;
        }
    }
    ctx->pc = 0x193634u;
label_193634:
    // 0x193634: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193638:
    // 0x193638: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x193638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x19363c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19363Cu;
    {
        const bool branch_taken_0x19363c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19363Cu;
        // 0x193640: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19363c) {
            ctx->pc = 0x19365Cu;
            goto label_19365c;
        }
    }
    ctx->pc = 0x193644u;
    // 0x193644: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x193644u;
    {
        const bool branch_taken_0x193644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x193644) {
            ctx->pc = 0x193648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193644u;
            // 0x193648: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19364Cu;
            goto label_19364c;
        }
    }
    ctx->pc = 0x19364Cu;
label_19364c:
    // 0x19364c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x19364cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193650: 0x1012  mflo        $v0
    ctx->pc = 0x193650u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x193654: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193654u;
    {
        const bool branch_taken_0x193654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193654u;
        // 0x193658: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193654) {
            ctx->pc = 0x193660u;
            goto label_193660;
        }
    }
    ctx->pc = 0x19365Cu;
label_19365c:
    // 0x19365c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19365cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193660:
    // 0x193660: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x193660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x193664: 0xc06498e  jal         func_192638
    ctx->pc = 0x193664u;
    SET_GPR_U32(ctx, 31, 0x19366Cu);
    ctx->pc = 0x193668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193664u;
    // 0x193668: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193664u, 0x19366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19366Cu;
label_19366c:
    // 0x19366c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x19366cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193670: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x193670u;
    {
        const bool branch_taken_0x193670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193670) {
            ctx->pc = 0x1936A8u;
            goto label_1936a8;
        }
    }
    ctx->pc = 0x193678u;
    // 0x193678: 0xc06498e  jal         func_192638
    ctx->pc = 0x193678u;
    SET_GPR_U32(ctx, 31, 0x193680u);
    ctx->pc = 0x19367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193678u;
    // 0x19367c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193678u, 0x193680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193680u;
label_193680:
    // 0x193680: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193684: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193684u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193688: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x193688u;
    {
        const bool branch_taken_0x193688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193688) {
            ctx->pc = 0x1936A8u;
            goto label_1936a8;
        }
    }
    ctx->pc = 0x193690u;
    // 0x193690: 0xc06498e  jal         func_192638
    ctx->pc = 0x193690u;
    SET_GPR_U32(ctx, 31, 0x193698u);
    ctx->pc = 0x193694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193690u;
    // 0x193694: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193690u, 0x193698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193698u;
label_193698:
    // 0x193698: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x193698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19369c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19369cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936a0: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1936A0u;
    {
        const bool branch_taken_0x1936a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1936a0) {
            ctx->pc = 0x1936A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936A0u;
            // 0x1936a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F0u;
            goto label_1936f0;
        }
    }
    ctx->pc = 0x1936A8u;
label_1936a8:
    // 0x1936a8: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936A8u;
    SET_GPR_U32(ctx, 31, 0x1936B0u);
    ctx->pc = 0x1936ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936A8u;
    // 0x1936ac: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936A8u, 0x1936B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936B0u;
label_1936b0:
    // 0x1936b0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1936b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936b4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1936B4u;
    {
        const bool branch_taken_0x1936b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936b4) {
            ctx->pc = 0x1936B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936B4u;
            // 0x1936b8: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936BCu;
    // 0x1936bc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936BCu;
    SET_GPR_U32(ctx, 31, 0x1936C4u);
    ctx->pc = 0x1936C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936BCu;
    // 0x1936c0: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936BCu, 0x1936C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936C4u;
label_1936c4:
    // 0x1936c4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1936c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1936c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1936c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936cc: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1936CCu;
    {
        const bool branch_taken_0x1936cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936cc) {
            ctx->pc = 0x1936D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936CCu;
            // 0x1936d0: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936D4u;
    // 0x1936d4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936D4u;
    SET_GPR_U32(ctx, 31, 0x1936DCu);
    ctx->pc = 0x1936D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936D4u;
    // 0x1936d8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936D4u, 0x1936DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936DCu;
label_1936dc:
    // 0x1936dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1936dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1936e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1936e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936e4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1936E4u;
    {
        const bool branch_taken_0x1936e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936e4) {
            ctx->pc = 0x1936E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936E4u;
            // 0x1936e8: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936ECu;
    // 0x1936ec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1936ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1936f0:
    // 0x1936f0: 0xa2930000  sb          $s3, 0x0($s4)
    ctx->pc = 0x1936f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
label_1936f4:
    // 0x1936f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1936f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1936f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1936fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1936fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x193700: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x193700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x193704: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x193704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193708: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x193708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19370c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19370cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193710: 0x3e00008  jr          $ra
    ctx->pc = 0x193710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193710u;
        // 0x193714: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193718u;
}
