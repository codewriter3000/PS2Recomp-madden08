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

// Function: FUN_00517230
// Address: 0x517230 - 0x5172a0
void FUN_00517230_0x517230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00517230_0x517230");
#endif

    switch (ctx->pc) {
        case 0x517244u: goto label_517244;
        case 0x517258u: goto label_517258;
        case 0x517268u: goto label_517268;
        case 0x517290u: goto label_517290;
        default: break;
    }

    ctx->pc = 0x517230u;

    // 0x517230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x517230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x517234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x517234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x517238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x517238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51723c: 0xc1a0990  jal         func_682640
    ctx->pc = 0x51723Cu;
    SET_GPR_U32(ctx, 31, 0x517244u);
    ctx->pc = 0x517240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51723Cu;
    // 0x517240: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x51723Cu, 0x517244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517244u;
label_517244:
    // 0x517244: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x517244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x517248: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x517248u;
    {
        const bool branch_taken_0x517248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x517248) {
            ctx->pc = 0x517260u;
            goto label_517260;
        }
    }
    ctx->pc = 0x517250u;
    // 0x517250: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x517250u;
    SET_GPR_U32(ctx, 31, 0x517258u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x517250u, 0x517258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517258u;
label_517258:
    // 0x517258: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x517258u;
    {
        const bool branch_taken_0x517258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x517258) {
            ctx->pc = 0x51725Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517258u;
            // 0x51725c: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517278u;
            goto label_517278;
        }
    }
    ctx->pc = 0x517260u;
label_517260:
    // 0x517260: 0xc15709a  jal         func_55C268
    ctx->pc = 0x517260u;
    SET_GPR_U32(ctx, 31, 0x517268u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x517260u, 0x517268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517268u;
label_517268:
    // 0x517268: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x517268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x51726c: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x51726Cu;
    {
        const bool branch_taken_0x51726c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x51726c) {
            ctx->pc = 0x517270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51726Cu;
            // 0x517270: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517294u;
            goto label_517294;
        }
    }
    ctx->pc = 0x517274u;
    // 0x517274: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x517274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_517278:
    // 0x517278: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x517278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x51727c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51727cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x517280: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x517280u;
    {
        const bool branch_taken_0x517280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x517280) {
            ctx->pc = 0x517284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517280u;
            // 0x517284: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517294u;
            goto label_517294;
        }
    }
    ctx->pc = 0x517288u;
    // 0x517288: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x517288u;
    SET_GPR_U32(ctx, 31, 0x517290u);
    ctx->pc = 0x51728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517288u;
    // 0x51728c: 0x92040158  lbu         $a0, 0x158($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x517288u, 0x517290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517290u;
label_517290:
    // 0x517290: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x517290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_517294:
    // 0x517294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517298: 0x3e00008  jr          $ra
    ctx->pc = 0x517298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517298u;
        // 0x51729c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5172A0u;
}
