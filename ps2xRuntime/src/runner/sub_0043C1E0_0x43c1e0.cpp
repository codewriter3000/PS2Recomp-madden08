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

// Function: sub_0043C1E0
// Address: 0x43c1e0 - 0x43c290
void sub_0043C1E0_0x43c1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C1E0_0x43c1e0");
#endif

    switch (ctx->pc) {
        case 0x43c240u: goto label_43c240;
        case 0x43c258u: goto label_43c258;
        case 0x43c270u: goto label_43c270;
        default: break;
    }

    ctx->pc = 0x43c1e0u;

    // 0x43c1e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43c1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43c1e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c1e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43c1ec: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43c1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43c1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43c1f4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43C1F4u;
    {
        const bool branch_taken_0x43c1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C1F4u;
        // 0x43c1f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c1f4) {
            ctx->pc = 0x43C238u;
            goto label_43c238;
        }
    }
    ctx->pc = 0x43C1FCu;
    // 0x43c1fc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43c1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43c200: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C200u;
    {
        const bool branch_taken_0x43c200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43c200) {
            ctx->pc = 0x43C220u;
            goto label_43c220;
        }
    }
    ctx->pc = 0x43C208u;
    // 0x43c208: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c20c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43c20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43c210: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43C210u;
    {
        const bool branch_taken_0x43c210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C210u;
        // 0x43c214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c210) {
            ctx->pc = 0x43C278u;
            goto label_43c278;
        }
    }
    ctx->pc = 0x43C218u;
    // 0x43c218: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43C218u;
    {
        const bool branch_taken_0x43c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C218u;
        // 0x43c21c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c218) {
            ctx->pc = 0x43C280u;
            goto label_43c280;
        }
    }
    ctx->pc = 0x43C220u;
label_43c220:
    // 0x43c220: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c224: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43c224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43c228: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C228u;
    {
        const bool branch_taken_0x43c228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C228u;
        // 0x43c22c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c228) {
            ctx->pc = 0x43C248u;
            goto label_43c248;
        }
    }
    ctx->pc = 0x43C230u;
    // 0x43c230: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43C230u;
    {
        const bool branch_taken_0x43c230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C230u;
        // 0x43c234: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c230) {
            ctx->pc = 0x43C280u;
            goto label_43c280;
        }
    }
    ctx->pc = 0x43C238u;
label_43c238:
    // 0x43c238: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43C238u;
    SET_GPR_U32(ctx, 31, 0x43C240u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43C238u, 0x43C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C240u;
label_43c240:
    // 0x43c240: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43C240u;
    {
        const bool branch_taken_0x43c240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C240u;
        // 0x43c244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c240) {
            ctx->pc = 0x43C27Cu;
            goto label_43c27c;
        }
    }
    ctx->pc = 0x43C248u;
label_43c248:
    // 0x43c248: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43c248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43c24c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43c24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c250: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43C250u;
    SET_GPR_U32(ctx, 31, 0x43C258u);
    ctx->pc = 0x43C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C250u;
    // 0x43c254: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43C250u, 0x43C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C258u;
label_43c258:
    // 0x43c258: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43c258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c25c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43c260: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43c260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43c264: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43c264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43c268: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43C268u;
    SET_GPR_U32(ctx, 31, 0x43C270u);
    ctx->pc = 0x43C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C268u;
    // 0x43c26c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43C268u, 0x43C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C270u;
label_43c270:
    // 0x43c270: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43C270u;
    {
        const bool branch_taken_0x43c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C270u;
        // 0x43c274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c270) {
            ctx->pc = 0x43C27Cu;
            goto label_43c27c;
        }
    }
    ctx->pc = 0x43C278u;
label_43c278:
    // 0x43c278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43c27c:
    // 0x43c27c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43c27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43c280:
    // 0x43c280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43c280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c284: 0x3e00008  jr          $ra
    ctx->pc = 0x43C284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C284u;
        // 0x43c288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C28Cu;
    // 0x43c28c: 0x0  nop
    ctx->pc = 0x43c28cu;
    // NOP
}
