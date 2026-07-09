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

// Function: FUN_001931a0
// Address: 0x1931a0 - 0x193288
void FUN_001931a0_0x1931a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001931a0_0x1931a0");
#endif

    switch (ctx->pc) {
        case 0x1931d8u: goto label_1931d8;
        case 0x1931f4u: goto label_1931f4;
        case 0x193210u: goto label_193210;
        case 0x193244u: goto label_193244;
        case 0x193250u: goto label_193250;
        default: break;
    }

    ctx->pc = 0x1931a0u;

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
}
