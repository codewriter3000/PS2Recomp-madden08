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

// Function: FUN_007dd220
// Address: 0x7dd220 - 0x7dd288
void FUN_007dd220_0x7dd220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd220_0x7dd220");
#endif

    switch (ctx->pc) {
        case 0x7dd220u: goto label_7dd220;
        case 0x7dd224u: goto label_7dd224;
        case 0x7dd228u: goto label_7dd228;
        case 0x7dd22cu: goto label_7dd22c;
        case 0x7dd230u: goto label_7dd230;
        case 0x7dd234u: goto label_7dd234;
        case 0x7dd238u: goto label_7dd238;
        case 0x7dd23cu: goto label_7dd23c;
        case 0x7dd240u: goto label_7dd240;
        case 0x7dd244u: goto label_7dd244;
        case 0x7dd248u: goto label_7dd248;
        case 0x7dd24cu: goto label_7dd24c;
        case 0x7dd250u: goto label_7dd250;
        case 0x7dd254u: goto label_7dd254;
        case 0x7dd258u: goto label_7dd258;
        case 0x7dd25cu: goto label_7dd25c;
        case 0x7dd260u: goto label_7dd260;
        case 0x7dd264u: goto label_7dd264;
        case 0x7dd268u: goto label_7dd268;
        case 0x7dd26cu: goto label_7dd26c;
        case 0x7dd270u: goto label_7dd270;
        case 0x7dd274u: goto label_7dd274;
        case 0x7dd278u: goto label_7dd278;
        case 0x7dd27cu: goto label_7dd27c;
        case 0x7dd280u: goto label_7dd280;
        case 0x7dd284u: goto label_7dd284;
        default: break;
    }

    ctx->pc = 0x7dd220u;

label_7dd220:
    // 0x7dd220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dd220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7dd224:
    // 0x7dd224: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7dd228:
    // 0x7dd228: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dd228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7dd22c:
    // 0x7dd22c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7dd22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_7dd230:
    // 0x7dd230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd234:
    // 0x7dd234: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dd234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
label_7dd238:
    // 0x7dd238: 0x3484ff00  ori         $a0, $a0, 0xFF00
    ctx->pc = 0x7dd238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65280);
label_7dd23c:
    // 0x7dd23c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_7dd240:
    // 0x7dd240: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dd240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_7dd244:
    // 0x7dd244: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_7dd248:
    // 0x7dd248: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7dd248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_7dd24c:
    // 0x7dd24c: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_7dd250:
    if (ctx->pc == 0x7DD250u) {
        ctx->pc = 0x7DD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD24Cu;
        // 0x7dd250: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD254u;
        goto label_7dd254;
    }
    ctx->pc = 0x7DD24Cu;
    {
        const bool branch_taken_0x7dd24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7dd24c) {
            ctx->pc = 0x7DD250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD24Cu;
            // 0x7dd250: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD27Cu;
            goto label_7dd27c;
        }
    }
    ctx->pc = 0x7DD254u;
label_7dd254:
    // 0x7dd254: 0xc1e37a4  jal         func_78DE90
label_7dd258:
    if (ctx->pc == 0x7DD258u) {
        ctx->pc = 0x7DD25Cu;
        goto label_7dd25c;
    }
    ctx->pc = 0x7DD254u;
    SET_GPR_U32(ctx, 31, 0x7DD25Cu);
    ctx->pc = 0x78DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DE90u, 0x7DD254u, 0x7DD25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD25Cu;
label_7dd25c:
    // 0x7dd25c: 0xc1f6d3e  jal         func_7DB4F8
label_7dd260:
    if (ctx->pc == 0x7DD260u) {
        ctx->pc = 0x7DD264u;
        goto label_7dd264;
    }
    ctx->pc = 0x7DD25Cu;
    SET_GPR_U32(ctx, 31, 0x7DD264u);
    ctx->pc = 0x7DB4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB4F8u, 0x7DD25Cu, 0x7DD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD264u;
label_7dd264:
    // 0x7dd264: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x7dd264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_7dd268:
    // 0x7dd268: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7dd26c:
    if (ctx->pc == 0x7DD26Cu) {
        ctx->pc = 0x7DD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD268u;
        // 0x7dd26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD270u;
        goto label_7dd270;
    }
    ctx->pc = 0x7DD268u;
    {
        const bool branch_taken_0x7dd268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD268u;
        // 0x7dd26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd268) {
            ctx->pc = 0x7DD278u;
            goto label_7dd278;
        }
    }
    ctx->pc = 0x7DD270u;
label_7dd270:
    // 0x7dd270: 0x40f809  jalr        $v0
label_7dd274:
    if (ctx->pc == 0x7DD274u) {
        ctx->pc = 0x7DD274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD270u;
        // 0x7dd274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD278u;
        goto label_7dd278;
    }
    ctx->pc = 0x7DD270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DD278u);
        ctx->pc = 0x7DD274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD270u;
        // 0x7dd274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD270u, 0x7DD278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DD278u;
label_7dd278:
    // 0x7dd278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dd278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dd27c:
    // 0x7dd27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd280:
    // 0x7dd280: 0x3e00008  jr          $ra
label_7dd284:
    if (ctx->pc == 0x7DD284u) {
        ctx->pc = 0x7DD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD280u;
        // 0x7dd284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD288u;
        goto label_fallthrough_0x7dd280;
    }
    ctx->pc = 0x7DD280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD280u;
        // 0x7dd284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7dd280:
    ctx->pc = 0x7DD288u;
}
