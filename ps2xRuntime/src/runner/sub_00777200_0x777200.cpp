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

// Function: sub_00777200
// Address: 0x777200 - 0x777298
void sub_00777200_0x777200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777200_0x777200");
#endif

    switch (ctx->pc) {
        case 0x77721cu: goto label_77721c;
        case 0x777250u: goto label_777250;
        case 0x777270u: goto label_777270;
        case 0x777280u: goto label_777280;
        default: break;
    }

    ctx->pc = 0x777200u;

    // 0x777200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x777200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x777204: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x777204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x777208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x777208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77720c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x77720cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x777210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x777214: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x777214u;
    SET_GPR_U32(ctx, 31, 0x77721Cu);
    ctx->pc = 0x777218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777214u;
    // 0x777218: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x777214u, 0x77721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77721Cu;
label_77721c:
    // 0x77721c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77721Cu;
    {
        const bool branch_taken_0x77721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77721Cu;
        // 0x777220: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77721c) {
            ctx->pc = 0x77722Cu;
            goto label_77722c;
        }
    }
    ctx->pc = 0x777224u;
    // 0x777224: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x777224u;
    {
        const bool branch_taken_0x777224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777224u;
        // 0x777228: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777224) {
            ctx->pc = 0x777240u;
            goto label_777240;
        }
    }
    ctx->pc = 0x77722Cu;
label_77722c:
    // 0x77722c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77722cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x777230: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x777230u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x777234: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x777234u;
    {
        const bool branch_taken_0x777234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x777238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777234u;
        // 0x777238: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777234) {
            ctx->pc = 0x777258u;
            goto label_777258;
        }
    }
    ctx->pc = 0x77723Cu;
    // 0x77723c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x77723cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_777240:
    // 0x777240: 0x50280a  movz        $a1, $v0, $s0
    ctx->pc = 0x777240u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x777244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x777244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777248: 0xc1ddac6  jal         func_776B18
    ctx->pc = 0x777248u;
    SET_GPR_U32(ctx, 31, 0x777250u);
    ctx->pc = 0x77724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777248u;
    // 0x77724c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776B18u, 0x777248u, 0x777250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777250u;
label_777250:
    // 0x777250: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x777250u;
    {
        const bool branch_taken_0x777250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777250u;
        // 0x777254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777250) {
            ctx->pc = 0x777274u;
            goto label_777274;
        }
    }
    ctx->pc = 0x777258u;
label_777258:
    // 0x777258: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x777258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x77725c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x77725cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x777260: 0x50280a  movz        $a1, $v0, $s0
    ctx->pc = 0x777260u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x777264: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x777264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777268: 0xc1ddac6  jal         func_776B18
    ctx->pc = 0x777268u;
    SET_GPR_U32(ctx, 31, 0x777270u);
    ctx->pc = 0x77726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777268u;
    // 0x77726c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776B18u, 0x777268u, 0x777270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777270u;
label_777270:
    // 0x777270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x777270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_777274:
    // 0x777274: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x777274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x777278: 0xc1ddac6  jal         func_776B18
    ctx->pc = 0x777278u;
    SET_GPR_U32(ctx, 31, 0x777280u);
    ctx->pc = 0x77727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777278u;
    // 0x77727c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776B18u, 0x777278u, 0x777280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777280u;
label_777280:
    // 0x777280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x777280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x777284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x777284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77728c: 0x3e00008  jr          $ra
    ctx->pc = 0x77728Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77728Cu;
        // 0x777290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77728Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777294u;
    // 0x777294: 0x0  nop
    ctx->pc = 0x777294u;
    // NOP
}
