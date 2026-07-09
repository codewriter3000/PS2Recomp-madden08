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

// Function: sub_002561F0
// Address: 0x2561f0 - 0x2562b8
void sub_002561F0_0x2561f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002561F0_0x2561f0");
#endif

    switch (ctx->pc) {
        case 0x256260u: goto label_256260;
        case 0x256270u: goto label_256270;
        case 0x256280u: goto label_256280;
        case 0x25629cu: goto label_25629c;
        default: break;
    }

    ctx->pc = 0x2561f0u;

    // 0x2561f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2561f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2561f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2561f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2561f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2561f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2561fc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2561fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x256200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256204: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x256204u;
    {
        const bool branch_taken_0x256204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x256208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256204u;
        // 0x256208: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256204) {
            ctx->pc = 0x256268u;
            goto label_256268;
        }
    }
    ctx->pc = 0x25620Cu;
    // 0x25620c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25620cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x256210: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x256210u;
    {
        const bool branch_taken_0x256210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256210) {
            ctx->pc = 0x256230u;
            goto label_256230;
        }
    }
    ctx->pc = 0x256218u;
    // 0x256218: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x256218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25621c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x256220: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x256220u;
    {
        const bool branch_taken_0x256220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x256224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256220u;
        // 0x256224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256220) {
            ctx->pc = 0x256258u;
            goto label_256258;
        }
    }
    ctx->pc = 0x256228u;
    // 0x256228: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x256228u;
    {
        const bool branch_taken_0x256228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256228u;
        // 0x25622c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256228) {
            ctx->pc = 0x2562A8u;
            goto label_2562a8;
        }
    }
    ctx->pc = 0x256230u;
label_256230:
    // 0x256230: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x256230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x256234: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x256234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x256238: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x256238u;
    {
        const bool branch_taken_0x256238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x256238) {
            ctx->pc = 0x256278u;
            goto label_256278;
        }
    }
    ctx->pc = 0x256240u;
    // 0x256240: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x256240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x256244: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x256244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x256248: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x256248u;
    {
        const bool branch_taken_0x256248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256248u;
        // 0x25624c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256248) {
            ctx->pc = 0x256288u;
            goto label_256288;
        }
    }
    ctx->pc = 0x256250u;
    // 0x256250: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x256250u;
    {
        const bool branch_taken_0x256250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256250u;
        // 0x256254: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256250) {
            ctx->pc = 0x2562A8u;
            goto label_2562a8;
        }
    }
    ctx->pc = 0x256258u;
label_256258:
    // 0x256258: 0xc0957d8  jal         func_255F60
    ctx->pc = 0x256258u;
    SET_GPR_U32(ctx, 31, 0x256260u);
    ctx->pc = 0x255F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255F60u, 0x256258u, 0x256260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256260u;
label_256260:
    // 0x256260: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x256260u;
    {
        const bool branch_taken_0x256260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256260u;
        // 0x256264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256260) {
            ctx->pc = 0x2562A4u;
            goto label_2562a4;
        }
    }
    ctx->pc = 0x256268u;
label_256268:
    // 0x256268: 0xc095822  jal         func_256088
    ctx->pc = 0x256268u;
    SET_GPR_U32(ctx, 31, 0x256270u);
    ctx->pc = 0x256088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256088u, 0x256268u, 0x256270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256270u;
label_256270:
    // 0x256270: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x256270u;
    {
        const bool branch_taken_0x256270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256270u;
        // 0x256274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256270) {
            ctx->pc = 0x2562A4u;
            goto label_2562a4;
        }
    }
    ctx->pc = 0x256278u;
label_256278:
    // 0x256278: 0xc095842  jal         func_256108
    ctx->pc = 0x256278u;
    SET_GPR_U32(ctx, 31, 0x256280u);
    ctx->pc = 0x256108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256108u, 0x256278u, 0x256280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256280u;
label_256280:
    // 0x256280: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256280u;
    {
        const bool branch_taken_0x256280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256280u;
        // 0x256284: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256280) {
            ctx->pc = 0x2562A0u;
            goto label_2562a0;
        }
    }
    ctx->pc = 0x256288u;
label_256288:
    // 0x256288: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x256288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25628c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x25628cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x256290: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x256290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x256294: 0xc095848  jal         func_256120
    ctx->pc = 0x256294u;
    SET_GPR_U32(ctx, 31, 0x25629Cu);
    ctx->pc = 0x256298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256294u;
    // 0x256298: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256120u, 0x256294u, 0x25629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25629Cu;
label_25629c:
    // 0x25629c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25629cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2562a0:
    // 0x2562a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2562a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2562a4:
    // 0x2562a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2562a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2562a8:
    // 0x2562a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2562a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2562ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2562ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2562B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562ACu;
        // 0x2562b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2562ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2562B4u;
    // 0x2562b4: 0x0  nop
    ctx->pc = 0x2562b4u;
    // NOP
}
