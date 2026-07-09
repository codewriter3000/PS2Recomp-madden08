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

// Function: FUN_003c8890
// Address: 0x3c8890 - 0x3c8990
void FUN_003c8890_0x3c8890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8890_0x3c8890");
#endif

    switch (ctx->pc) {
        case 0x3c88b4u: goto label_3c88b4;
        case 0x3c895cu: goto label_3c895c;
        case 0x3c897cu: goto label_3c897c;
        default: break;
    }

    ctx->pc = 0x3c8890u;

    // 0x3c8890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c889c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c889cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c88a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c88a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c88a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c88a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c88a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c88a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c88ac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C88ACu;
    SET_GPR_U32(ctx, 31, 0x3C88B4u);
    ctx->pc = 0x3C88B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C88ACu;
    // 0x3c88b0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C88ACu, 0x3C88B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C88B4u;
label_3c88b4:
    // 0x3c88b4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3c88b8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3c88b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x3c88bc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3C88BCu;
    {
        const bool branch_taken_0x3c88bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88BCu;
        // 0x3c88c0: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c88bc) {
            ctx->pc = 0x3C8964u;
            goto label_3c8964;
        }
    }
    ctx->pc = 0x3C88C4u;
    // 0x3c88c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c88c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c88c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3c88cc: 0x2442aca0  addiu       $v0, $v0, -0x5360
    ctx->pc = 0x3c88ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945952));
    // 0x3c88d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c88d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c88d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c88d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c88d8: 0x800008  jr          $a0
    ctx->pc = 0x3C88D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C88E0u: goto label_3c88e0;
            case 0x3C88F4u: goto label_3c88f4;
            case 0x3C8908u: goto label_3c8908;
            case 0x3C891Cu: goto label_3c891c;
            case 0x3C8930u: goto label_3c8930;
            case 0x3C8944u: goto label_3c8944;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C88D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C88E0u;
label_3c88e0:
    // 0x3c88e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c88e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c88e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c88e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c88e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c88ec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3C88ECu;
    {
        const bool branch_taken_0x3c88ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C88ECu;
        // 0x3c88f0: 0x24a5ac00  addiu       $a1, $a1, -0x5400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c88ec) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C88F4u;
label_3c88f4:
    // 0x3c88f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c88f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c88f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c88f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c88fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c88fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8900: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3C8900u;
    {
        const bool branch_taken_0x3c8900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8900u;
        // 0x3c8904: 0x24a5ac18  addiu       $a1, $a1, -0x53E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8900) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8908u;
label_3c8908:
    // 0x3c8908: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c890c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c890cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8914: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C8914u;
    {
        const bool branch_taken_0x3c8914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8914u;
        // 0x3c8918: 0x24a5ac30  addiu       $a1, $a1, -0x53D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8914) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C891Cu;
label_3c891c:
    // 0x3c891c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c891cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8920: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8928: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C8928u;
    {
        const bool branch_taken_0x3c8928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8928u;
        // 0x3c892c: 0x24a5ac48  addiu       $a1, $a1, -0x53B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8928) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8930u;
label_3c8930:
    // 0x3c8930: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8934: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c893c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C893Cu;
    {
        const bool branch_taken_0x3c893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C893Cu;
        // 0x3c8940: 0x24a5ac60  addiu       $a1, $a1, -0x53A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c893c) {
            ctx->pc = 0x3C8954u;
            goto label_3c8954;
        }
    }
    ctx->pc = 0x3C8944u;
label_3c8944:
    // 0x3c8944: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8948: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c894c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c894cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8950: 0x24a5ac78  addiu       $a1, $a1, -0x5388
    ctx->pc = 0x3c8950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945912));
label_3c8954:
    // 0x3c8954: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8954u;
    SET_GPR_U32(ctx, 31, 0x3C895Cu);
    ctx->pc = 0x3C8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8954u;
    // 0x3c8958: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8954u, 0x3C895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C895Cu;
label_3c895c:
    // 0x3c895c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C895Cu;
    {
        const bool branch_taken_0x3c895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C895Cu;
        // 0x3c8960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c895c) {
            ctx->pc = 0x3C8980u;
            goto label_3c8980;
        }
    }
    ctx->pc = 0x3C8964u;
label_3c8964:
    // 0x3c8964: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8968: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c896c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8970: 0x24a5ac90  addiu       $a1, $a1, -0x5370
    ctx->pc = 0x3c8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945936));
    // 0x3c8974: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8974u;
    SET_GPR_U32(ctx, 31, 0x3C897Cu);
    ctx->pc = 0x3C8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8974u;
    // 0x3c8978: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8974u, 0x3C897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C897Cu;
label_3c897c:
    // 0x3c897c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c897cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8980:
    // 0x3c8980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8988: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8988u;
        // 0x3c898c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8990u;
}
