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

// Function: FUN_00354240
// Address: 0x354240 - 0x3542e0
void FUN_00354240_0x354240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354240_0x354240");
#endif

    switch (ctx->pc) {
        case 0x354240u: goto label_354240;
        case 0x354244u: goto label_354244;
        case 0x354248u: goto label_354248;
        case 0x35424cu: goto label_35424c;
        case 0x354250u: goto label_354250;
        case 0x354254u: goto label_354254;
        case 0x354258u: goto label_354258;
        case 0x35425cu: goto label_35425c;
        case 0x354260u: goto label_354260;
        case 0x354264u: goto label_354264;
        case 0x354268u: goto label_354268;
        case 0x35426cu: goto label_35426c;
        case 0x354270u: goto label_354270;
        case 0x354274u: goto label_354274;
        case 0x354278u: goto label_354278;
        case 0x35427cu: goto label_35427c;
        case 0x354280u: goto label_354280;
        case 0x354284u: goto label_354284;
        case 0x354288u: goto label_354288;
        case 0x35428cu: goto label_35428c;
        case 0x354290u: goto label_354290;
        case 0x354294u: goto label_354294;
        case 0x354298u: goto label_354298;
        case 0x35429cu: goto label_35429c;
        case 0x3542a0u: goto label_3542a0;
        case 0x3542a4u: goto label_3542a4;
        case 0x3542a8u: goto label_3542a8;
        case 0x3542acu: goto label_3542ac;
        case 0x3542b0u: goto label_3542b0;
        case 0x3542b4u: goto label_3542b4;
        case 0x3542b8u: goto label_3542b8;
        case 0x3542bcu: goto label_3542bc;
        case 0x3542c0u: goto label_3542c0;
        case 0x3542c4u: goto label_3542c4;
        case 0x3542c8u: goto label_3542c8;
        case 0x3542ccu: goto label_3542cc;
        case 0x3542d0u: goto label_3542d0;
        case 0x3542d4u: goto label_3542d4;
        case 0x3542d8u: goto label_3542d8;
        case 0x3542dcu: goto label_3542dc;
        default: break;
    }

    ctx->pc = 0x354240u;

label_354240:
    // 0x354240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354244:
    // 0x354244: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x354244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_354248:
    // 0x354248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35424c:
    // 0x35424c: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x35424cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_354250:
    // 0x354250: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x354250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_354254:
    // 0x354254: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_354258:
    if (ctx->pc == 0x354258u) {
        ctx->pc = 0x354258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354254u;
        // 0x354258: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35425Cu;
        goto label_35425c;
    }
    ctx->pc = 0x354254u;
    {
        const bool branch_taken_0x354254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354254u;
        // 0x354258: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354254) {
            ctx->pc = 0x354290u;
            goto label_354290;
        }
    }
    ctx->pc = 0x35425Cu;
label_35425c:
    // 0x35425c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_354260:
    if (ctx->pc == 0x354260u) {
        ctx->pc = 0x354260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35425Cu;
        // 0x354260: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354264u;
        goto label_354264;
    }
    ctx->pc = 0x35425Cu;
    {
        const bool branch_taken_0x35425c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35425Cu;
        // 0x354260: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35425c) {
            ctx->pc = 0x354274u;
            goto label_354274;
        }
    }
    ctx->pc = 0x354264u;
label_354264:
    // 0x354264: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_354268:
    if (ctx->pc == 0x354268u) {
        ctx->pc = 0x354268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354264u;
        // 0x354268: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35426Cu;
        goto label_35426c;
    }
    ctx->pc = 0x354264u;
    {
        const bool branch_taken_0x354264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x354268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354264u;
        // 0x354268: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354264) {
            ctx->pc = 0x354288u;
            goto label_354288;
        }
    }
    ctx->pc = 0x35426Cu;
label_35426c:
    // 0x35426c: 0x10000013  b           . + 4 + (0x13 << 2)
label_354270:
    if (ctx->pc == 0x354270u) {
        ctx->pc = 0x354270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35426Cu;
        // 0x354270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354274u;
        goto label_354274;
    }
    ctx->pc = 0x35426Cu;
    {
        const bool branch_taken_0x35426c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35426Cu;
        // 0x354270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35426c) {
            ctx->pc = 0x3542BCu;
            goto label_3542bc;
        }
    }
    ctx->pc = 0x354274u;
label_354274:
    // 0x354274: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x354274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_354278:
    // 0x354278: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_35427c:
    if (ctx->pc == 0x35427Cu) {
        ctx->pc = 0x35427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354278u;
        // 0x35427c: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354280u;
        goto label_354280;
    }
    ctx->pc = 0x354278u;
    {
        const bool branch_taken_0x354278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354278u;
        // 0x35427c: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354278) {
            ctx->pc = 0x35429Cu;
            goto label_35429c;
        }
    }
    ctx->pc = 0x354280u;
label_354280:
    // 0x354280: 0x1000000e  b           . + 4 + (0xE << 2)
label_354284:
    if (ctx->pc == 0x354284u) {
        ctx->pc = 0x354284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354280u;
        // 0x354284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354288u;
        goto label_354288;
    }
    ctx->pc = 0x354280u;
    {
        const bool branch_taken_0x354280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354280u;
        // 0x354284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354280) {
            ctx->pc = 0x3542BCu;
            goto label_3542bc;
        }
    }
    ctx->pc = 0x354288u;
label_354288:
    // 0x354288: 0x10000005  b           . + 4 + (0x5 << 2)
label_35428c:
    if (ctx->pc == 0x35428Cu) {
        ctx->pc = 0x35428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354288u;
        // 0x35428c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354290u;
        goto label_354290;
    }
    ctx->pc = 0x354288u;
    {
        const bool branch_taken_0x354288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354288u;
        // 0x35428c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354288) {
            ctx->pc = 0x3542A0u;
            goto label_3542a0;
        }
    }
    ctx->pc = 0x354290u;
label_354290:
    // 0x354290: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x354290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354294:
    // 0x354294: 0x10000002  b           . + 4 + (0x2 << 2)
label_354298:
    if (ctx->pc == 0x354298u) {
        ctx->pc = 0x354298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354294u;
        // 0x354298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35429Cu;
        goto label_35429c;
    }
    ctx->pc = 0x354294u;
    {
        const bool branch_taken_0x354294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354294u;
        // 0x354298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354294) {
            ctx->pc = 0x3542A0u;
            goto label_3542a0;
        }
    }
    ctx->pc = 0x35429Cu;
label_35429c:
    // 0x35429c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3542a0:
    // 0x3542a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3542a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3542a4:
    // 0x3542a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3542a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3542a8:
    // 0x3542a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3542a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3542ac:
    // 0x3542ac: 0x60f809  jalr        $v1
label_3542b0:
    if (ctx->pc == 0x3542B0u) {
        ctx->pc = 0x3542B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542ACu;
        // 0x3542b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542B4u;
        goto label_3542b4;
    }
    ctx->pc = 0x3542ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3542B4u);
        ctx->pc = 0x3542B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542ACu;
        // 0x3542b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542ACu, 0x3542B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3542B4u;
label_3542b4:
    // 0x3542b4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3542b8:
    if (ctx->pc == 0x3542B8u) {
        ctx->pc = 0x3542B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542B4u;
        // 0x3542b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542BCu;
        goto label_3542bc;
    }
    ctx->pc = 0x3542B4u;
    {
        const bool branch_taken_0x3542b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3542B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542B4u;
        // 0x3542b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3542b4) {
            ctx->pc = 0x3542D4u;
            goto label_3542d4;
        }
    }
    ctx->pc = 0x3542BCu;
label_3542bc:
    // 0x3542bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3542bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3542c0:
    // 0x3542c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3542c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3542c4:
    // 0x3542c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3542c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3542c8:
    // 0x3542c8: 0x60f809  jalr        $v1
label_3542cc:
    if (ctx->pc == 0x3542CCu) {
        ctx->pc = 0x3542CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542C8u;
        // 0x3542cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542D0u;
        goto label_3542d0;
    }
    ctx->pc = 0x3542C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3542D0u);
        ctx->pc = 0x3542CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542C8u;
        // 0x3542cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542C8u, 0x3542D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3542D0u;
label_3542d0:
    // 0x3542d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3542d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3542d4:
    // 0x3542d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3542d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3542d8:
    // 0x3542d8: 0x3e00008  jr          $ra
label_3542dc:
    if (ctx->pc == 0x3542DCu) {
        ctx->pc = 0x3542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542D8u;
        // 0x3542dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542E0u;
        goto label_fallthrough_0x3542d8;
    }
    ctx->pc = 0x3542D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542D8u;
        // 0x3542dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3542d8:
    ctx->pc = 0x3542E0u;
}
