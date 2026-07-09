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

// Function: sub_0068F1C0
// Address: 0x68f1c0 - 0x68f260
void sub_0068F1C0_0x68f1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F1C0_0x68f1c0");
#endif

    switch (ctx->pc) {
        case 0x68f20cu: goto label_68f20c;
        case 0x68f224u: goto label_68f224;
        case 0x68f234u: goto label_68f234;
        default: break;
    }

    ctx->pc = 0x68f1c0u;

    // 0x68f1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68f1c4: 0x8f83af10  lw          $v1, -0x50F0($gp)
    ctx->pc = 0x68f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946576)));
    // 0x68f1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f1cc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x68f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f1d0: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x68F1D0u;
    {
        const bool branch_taken_0x68f1d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F1D0u;
        // 0x68f1d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f1d0) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F1D8u;
    // 0x68f1d8: 0x8f83af0c  lw          $v1, -0x50F4($gp)
    ctx->pc = 0x68f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
    // 0x68f1dc: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x68f1dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x68f1e0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x68F1E0u;
    {
        const bool branch_taken_0x68f1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F1E0u;
        // 0x68f1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f1e0) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F1E8u;
    // 0x68f1e8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68f1ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68f1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68f1f0: 0x2442d3a0  addiu       $v0, $v0, -0x2C60
    ctx->pc = 0x68f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955936));
    // 0x68f1f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68f1f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68f1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68f1fc: 0x800008  jr          $a0
    ctx->pc = 0x68F1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68F204u: goto label_68f204;
            case 0x68F214u: goto label_68f214;
            case 0x68F21Cu: goto label_68f21c;
            case 0x68F22Cu: goto label_68f22c;
            case 0x68F240u: goto label_68f240;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F1FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68F204u;
label_68f204:
    // 0x68f204: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x68F204u;
    SET_GPR_U32(ctx, 31, 0x68F20Cu);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x68F204u, 0x68F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F20Cu;
label_68f20c:
    // 0x68f20c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68F20Cu;
    {
        const bool branch_taken_0x68f20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F20Cu;
        // 0x68f210: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f20c) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F214u;
label_68f214:
    // 0x68f214: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68F214u;
    {
        const bool branch_taken_0x68f214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F214u;
        // 0x68f218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f214) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F21Cu;
label_68f21c:
    // 0x68f21c: 0xc1a0082  jal         func_680208
    ctx->pc = 0x68F21Cu;
    SET_GPR_U32(ctx, 31, 0x68F224u);
    ctx->pc = 0x680208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680208u, 0x68F21Cu, 0x68F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F224u;
label_68f224:
    // 0x68f224: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x68F224u;
    {
        const bool branch_taken_0x68f224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F224u;
        // 0x68f228: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f224) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F22Cu;
label_68f22c:
    // 0x68f22c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68F22Cu;
    SET_GPR_U32(ctx, 31, 0x68F234u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68F22Cu, 0x68F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F234u;
label_68f234:
    // 0x68f234: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x68f234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x68f238: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68F238u;
    {
        const bool branch_taken_0x68f238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F238u;
        // 0x68f23c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f238) {
            ctx->pc = 0x68F24Cu;
            goto label_68f24c;
        }
    }
    ctx->pc = 0x68F240u;
label_68f240:
    // 0x68f240: 0x8f82af14  lw          $v0, -0x50EC($gp)
    ctx->pc = 0x68f240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946580)));
    // 0x68f244: 0x2c420029  sltiu       $v0, $v0, 0x29
    ctx->pc = 0x68f244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x68f248: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x68f248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_68f24c:
    // 0x68f24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f250: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x68f250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f254: 0x3e00008  jr          $ra
    ctx->pc = 0x68F254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F254u;
        // 0x68f258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F25Cu;
    // 0x68f25c: 0x0  nop
    ctx->pc = 0x68f25cu;
    // NOP
}
