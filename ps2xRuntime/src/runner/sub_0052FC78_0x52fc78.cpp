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

// Function: sub_0052FC78
// Address: 0x52fc78 - 0x52fd30
void sub_0052FC78_0x52fc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052FC78_0x52fc78");
#endif

    switch (ctx->pc) {
        case 0x52fc90u: goto label_52fc90;
        default: break;
    }

    ctx->pc = 0x52fc78u;

    // 0x52fc78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52fc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52fc7c: 0x24840104  addiu       $a0, $a0, 0x104
    ctx->pc = 0x52fc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    // 0x52fc80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52fc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52fc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52fc88: 0xc14df20  jal         func_537C80
    ctx->pc = 0x52FC88u;
    SET_GPR_U32(ctx, 31, 0x52FC90u);
    ctx->pc = 0x52FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FC88u;
    // 0x52fc8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x52FC88u, 0x52FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FC90u;
label_52fc90:
    // 0x52fc90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x52fc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fc94: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x52FC94u;
    {
        const bool branch_taken_0x52fc94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FC94u;
        // 0x52fc98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fc94) {
            ctx->pc = 0x52FD1Cu;
            goto label_52fd1c;
        }
    }
    ctx->pc = 0x52FC9Cu;
    // 0x52fc9c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x52fc9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x52fca0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x52fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x52fca4: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x52fca4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x52fca8: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x52FCA8u;
    {
        const bool branch_taken_0x52fca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FCA8u;
        // 0x52fcac: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fca8) {
            ctx->pc = 0x52FD18u;
            goto label_52fd18;
        }
    }
    ctx->pc = 0x52FCB0u;
    // 0x52fcb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x52fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x52fcb4: 0x24422b50  addiu       $v0, $v0, 0x2B50
    ctx->pc = 0x52fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11088));
    // 0x52fcb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52fcbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52fcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52fcc0: 0x800008  jr          $a0
    ctx->pc = 0x52FCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52FCC8u: goto label_52fcc8;
            case 0x52FCDCu: goto label_52fcdc;
            case 0x52FCF0u: goto label_52fcf0;
            case 0x52FD04u: goto label_52fd04;
            case 0x52FD18u: goto label_52fd18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FCC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52FCC8u;
label_52fcc8:
    // 0x52fcc8: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x52fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x52fccc: 0x24a40150  addiu       $a0, $a1, 0x150
    ctx->pc = 0x52fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x52fcd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x52fcd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52fcd4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52FCD4u;
    {
        const bool branch_taken_0x52fcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FCD4u;
        // 0x52fcd8: 0x38630032  xori        $v1, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)50);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fcd4) {
            ctx->pc = 0x52FD14u;
            goto label_52fd14;
        }
    }
    ctx->pc = 0x52FCDCu;
label_52fcdc:
    // 0x52fcdc: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x52fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x52fce0: 0x24a40150  addiu       $a0, $a1, 0x150
    ctx->pc = 0x52fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x52fce4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x52fce4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52fce8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52FCE8u;
    {
        const bool branch_taken_0x52fce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FCE8u;
        // 0x52fcec: 0x38630011  xori        $v1, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fce8) {
            ctx->pc = 0x52FD14u;
            goto label_52fd14;
        }
    }
    ctx->pc = 0x52FCF0u;
label_52fcf0:
    // 0x52fcf0: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x52fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x52fcf4: 0x24a40150  addiu       $a0, $a1, 0x150
    ctx->pc = 0x52fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x52fcf8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x52fcf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52fcfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x52FCFCu;
    {
        const bool branch_taken_0x52fcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FCFCu;
        // 0x52fd00: 0x38630003  xori        $v1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fcfc) {
            ctx->pc = 0x52FD14u;
            goto label_52fd14;
        }
    }
    ctx->pc = 0x52FD04u;
label_52fd04:
    // 0x52fd04: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x52fd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x52fd08: 0x24a40150  addiu       $a0, $a1, 0x150
    ctx->pc = 0x52fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x52fd0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x52fd0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52fd10: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x52fd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_52fd14:
    // 0x52fd14: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x52fd14u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_52fd18:
    // 0x52fd18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x52fd18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_52fd1c:
    // 0x52fd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52fd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52fd20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52fd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52fd24: 0x3e00008  jr          $ra
    ctx->pc = 0x52FD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FD24u;
        // 0x52fd28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FD2Cu;
    // 0x52fd2c: 0x0  nop
    ctx->pc = 0x52fd2cu;
    // NOP
}
