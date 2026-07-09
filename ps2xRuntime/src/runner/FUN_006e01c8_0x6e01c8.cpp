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

// Function: FUN_006e01c8
// Address: 0x6e01c8 - 0x6e02b0
void FUN_006e01c8_0x6e01c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e01c8_0x6e01c8");
#endif

    switch (ctx->pc) {
        case 0x6e01dcu: goto label_6e01dc;
        case 0x6e01f8u: goto label_6e01f8;
        case 0x6e022cu: goto label_6e022c;
        case 0x6e0240u: goto label_6e0240;
        default: break;
    }

    ctx->pc = 0x6e01c8u;

    // 0x6e01c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e01c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e01cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e01ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e01d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e01d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e01d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E01D4u;
    SET_GPR_U32(ctx, 31, 0x6E01DCu);
    ctx->pc = 0x6E01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E01D4u;
    // 0x6e01d8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E01D4u, 0x6E01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E01DCu;
label_6e01dc:
    // 0x6e01dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e01dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e01e0: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E01E0u;
    {
        const bool branch_taken_0x6e01e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x6E01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E01E0u;
        // 0x6e01e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e01e0) {
            ctx->pc = 0x6E01F0u;
            goto label_6e01f0;
        }
    }
    ctx->pc = 0x6E01E8u;
    // 0x6e01e8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E01E8u;
    {
        const bool branch_taken_0x6e01e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E01E8u;
        // 0x6e01ec: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e01e8) {
            ctx->pc = 0x6E021Cu;
            goto label_6e021c;
        }
    }
    ctx->pc = 0x6E01F0u;
label_6e01f0:
    // 0x6e01f0: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6E01F0u;
    SET_GPR_U32(ctx, 31, 0x6E01F8u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6E01F0u, 0x6E01F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E01F8u;
label_6e01f8:
    // 0x6e01f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e01f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e01fc: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x6e01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6e0200: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0200u;
    {
        const bool branch_taken_0x6e0200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0200u;
        // 0x6e0204: 0x38630096  xori        $v1, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0200) {
            ctx->pc = 0x6E0210u;
            goto label_6e0210;
        }
    }
    ctx->pc = 0x6E0208u;
    // 0x6e0208: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6E0208u;
    {
        const bool branch_taken_0x6e0208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0208u;
        // 0x6e020c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0208) {
            ctx->pc = 0x6E029Cu;
            goto label_6e029c;
        }
    }
    ctx->pc = 0x6E0210u;
label_6e0210:
    // 0x6e0210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0214: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6E0214u;
    {
        const bool branch_taken_0x6e0214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0214u;
        // 0x6e0218: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0214) {
            ctx->pc = 0x6E029Cu;
            goto label_6e029c;
        }
    }
    ctx->pc = 0x6E021Cu;
label_6e021c:
    // 0x6e021c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6E021Cu;
    {
        const bool branch_taken_0x6e021c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E021Cu;
        // 0x6e0220: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e021c) {
            ctx->pc = 0x6E02A0u;
            goto label_6e02a0;
        }
    }
    ctx->pc = 0x6E0224u;
    // 0x6e0224: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6E0224u;
    SET_GPR_U32(ctx, 31, 0x6E022Cu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6E0224u, 0x6E022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E022Cu;
label_6e022c:
    // 0x6e022c: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x6e022cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6e0230: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E0230u;
    {
        const bool branch_taken_0x6e0230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0230u;
        // 0x6e0234: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0230) {
            ctx->pc = 0x6E02A0u;
            goto label_6e02a0;
        }
    }
    ctx->pc = 0x6E0238u;
    // 0x6e0238: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6E0238u;
    SET_GPR_U32(ctx, 31, 0x6E0240u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6E0238u, 0x6E0240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0240u;
label_6e0240:
    // 0x6e0240: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e0240u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0248: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E0248u;
    {
        const bool branch_taken_0x6e0248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0248u;
        // 0x6e024c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0248) {
            ctx->pc = 0x6E0288u;
            goto label_6e0288;
        }
    }
    ctx->pc = 0x6E0250u;
    // 0x6e0250: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0250u;
    {
        const bool branch_taken_0x6e0250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e0250) {
            ctx->pc = 0x6E0268u;
            goto label_6e0268;
        }
    }
    ctx->pc = 0x6E0258u;
    // 0x6e0258: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E0258u;
    {
        const bool branch_taken_0x6e0258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0258u;
        // 0x6e025c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0258) {
            ctx->pc = 0x6E0280u;
            goto label_6e0280;
        }
    }
    ctx->pc = 0x6E0260u;
    // 0x6e0260: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6E0260u;
    {
        const bool branch_taken_0x6e0260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0260u;
        // 0x6e0264: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0260) {
            ctx->pc = 0x6E02A4u;
            goto label_6e02a4;
        }
    }
    ctx->pc = 0x6E0268u;
label_6e0268:
    // 0x6e0268: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E0268u;
    {
        const bool branch_taken_0x6e0268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x6E026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0268u;
        // 0x6e026c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0268) {
            ctx->pc = 0x6E0290u;
            goto label_6e0290;
        }
    }
    ctx->pc = 0x6E0270u;
    // 0x6e0270: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E0270u;
    {
        const bool branch_taken_0x6e0270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0270u;
        // 0x6e0274: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0270) {
            ctx->pc = 0x6E0298u;
            goto label_6e0298;
        }
    }
    ctx->pc = 0x6E0278u;
    // 0x6e0278: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E0278u;
    {
        const bool branch_taken_0x6e0278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0278u;
        // 0x6e027c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0278) {
            ctx->pc = 0x6E02A4u;
            goto label_6e02a4;
        }
    }
    ctx->pc = 0x6E0280u;
label_6e0280:
    // 0x6e0280: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E0280u;
    {
        const bool branch_taken_0x6e0280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0280u;
        // 0x6e0284: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0280) {
            ctx->pc = 0x6E029Cu;
            goto label_6e029c;
        }
    }
    ctx->pc = 0x6E0288u;
label_6e0288:
    // 0x6e0288: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E0288u;
    {
        const bool branch_taken_0x6e0288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0288u;
        // 0x6e028c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0288) {
            ctx->pc = 0x6E029Cu;
            goto label_6e029c;
        }
    }
    ctx->pc = 0x6E0290u;
label_6e0290:
    // 0x6e0290: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E0290u;
    {
        const bool branch_taken_0x6e0290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0290u;
        // 0x6e0294: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0290) {
            ctx->pc = 0x6E029Cu;
            goto label_6e029c;
        }
    }
    ctx->pc = 0x6E0298u;
label_6e0298:
    // 0x6e0298: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x6e0298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6e029c:
    // 0x6e029c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6e029cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6e02a0:
    // 0x6e02a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e02a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e02a4:
    // 0x6e02a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e02a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e02a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E02A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E02A8u;
        // 0x6e02ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E02A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E02B0u;
}
