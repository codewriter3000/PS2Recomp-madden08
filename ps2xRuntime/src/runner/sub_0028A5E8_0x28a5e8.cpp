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

// Function: sub_0028A5E8
// Address: 0x28a5e8 - 0x28a648
void sub_0028A5E8_0x28a5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A5E8_0x28a5e8");
#endif

    switch (ctx->pc) {
        case 0x28a614u: goto label_28a614;
        case 0x28a62cu: goto label_28a62c;
        case 0x28a634u: goto label_28a634;
        default: break;
    }

    ctx->pc = 0x28a5e8u;

    // 0x28a5e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a5ec: 0x9782f7ec  lhu         $v0, -0x814($gp)
    ctx->pc = 0x28a5ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965228)));
    // 0x28a5f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28a5f4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28a5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a5fc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x28a5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28a600: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28A600u;
    {
        const bool branch_taken_0x28a600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A600u;
        // 0x28a604: 0x241003ff  addiu       $s0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a600) {
            ctx->pc = 0x28A62Cu;
            goto label_28a62c;
        }
    }
    ctx->pc = 0x28A608u;
    // 0x28a608: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x28a608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a60c: 0xc0a2b20  jal         func_28AC80
    ctx->pc = 0x28A60Cu;
    SET_GPR_U32(ctx, 31, 0x28A614u);
    ctx->pc = 0x28A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A60Cu;
    // 0x28a610: 0xa783f7f2  sh          $v1, -0x80E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965234), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC80u, 0x28A60Cu, 0x28A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A614u;
label_28a614:
    // 0x28a614: 0x9783f808  lhu         $v1, -0x7F8($gp)
    ctx->pc = 0x28a614u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965256)));
    // 0x28a618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28a618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a61c: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A61Cu;
    {
        const bool branch_taken_0x28a61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x28a61c) {
            ctx->pc = 0x28A62Cu;
            goto label_28a62c;
        }
    }
    ctx->pc = 0x28A624u;
    // 0x28a624: 0xc0a2b12  jal         func_28AC48
    ctx->pc = 0x28A624u;
    SET_GPR_U32(ctx, 31, 0x28A62Cu);
    ctx->pc = 0x28A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A624u;
    // 0x28a628: 0xa790f808  sh          $s0, -0x7F8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965256), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC48u, 0x28A624u, 0x28A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A62Cu;
label_28a62c:
    // 0x28a62c: 0xc0a2b38  jal         func_28ACE0
    ctx->pc = 0x28A62Cu;
    SET_GPR_U32(ctx, 31, 0x28A634u);
    ctx->pc = 0x28A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A62Cu;
    // 0x28a630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ACE0u, 0x28A62Cu, 0x28A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A634u;
label_28a634:
    // 0x28a634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28a634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a63c: 0x3e00008  jr          $ra
    ctx->pc = 0x28A63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A63Cu;
        // 0x28a640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A644u;
    // 0x28a644: 0x0  nop
    ctx->pc = 0x28a644u;
    // NOP
}
