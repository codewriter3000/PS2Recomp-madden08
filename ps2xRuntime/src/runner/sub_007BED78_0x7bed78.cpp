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

// Function: sub_007BED78
// Address: 0x7bed78 - 0x7bee48
void sub_007BED78_0x7bed78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BED78_0x7bed78");
#endif

    switch (ctx->pc) {
        case 0x7bee38u: goto label_7bee38;
        default: break;
    }

    ctx->pc = 0x7bed78u;

    // 0x7bed78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bed78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bed7c: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x7bed7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x7bed80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7bed80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7bed84: 0x24e67d80  addiu       $a2, $a3, 0x7D80
    ctx->pc = 0x7bed84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 32128));
    // 0x7bed88: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7bed88u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7bed8c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x7bed8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bed90: 0xa513a  dsrl        $t2, $t2, 4
    ctx->pc = 0x7bed90u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 4);
    // 0x7bed94: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x7bed94u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x7bed98: 0x340b8000  ori         $t3, $zero, 0x8000
    ctx->pc = 0x7bed98u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bed9c: 0xb5b7c  dsll32      $t3, $t3, 13
    ctx->pc = 0x7bed9cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 13));
    // 0x7beda0: 0x240c8000  addiu       $t4, $zero, -0x8000
    ctx->pc = 0x7beda0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7beda4: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x7beda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7beda8: 0xdce27d80  ld          $v0, 0x7D80($a3)
    ctx->pc = 0x7beda8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 32128)));
    // 0x7bedac: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x7bedacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7bedb0: 0xdcc30008  ld          $v1, 0x8($a2)
    ctx->pc = 0x7bedb0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7bedb4: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x7bedb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bedb8: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7bedb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7bedbc: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x7bedbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x7bedc0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7bedc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7bedc4: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x7bedc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x7bedc8: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x7bedc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x7bedcc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7bedccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bedd0: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x7bedd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x7bedd4: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x7bedd4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x7bedd8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7bedd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7beddc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7beddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bede0: 0xfce27d80  sd          $v0, 0x7D80($a3)
    ctx->pc = 0x7bede0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 32128), GPR_U64(ctx, 2));
    // 0x7bede4: 0x24c40010  addiu       $a0, $a2, 0x10
    ctx->pc = 0x7bede4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x7bede8: 0x24070800  addiu       $a3, $zero, 0x800
    ctx->pc = 0x7bede8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7bedec: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7bedecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7bedf0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7bedf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bedf4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7bedf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bedf8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7bedf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bedfc: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x7bedfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x7bee00: 0x84690004  lh          $t1, 0x4($v1)
    ctx->pc = 0x7bee00u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bee04: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x7bee04u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7bee08: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7bee08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7bee0c: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x7bee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7bee10: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x7bee10u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7bee14: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7bee14u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7bee18: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x7bee18u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7bee1c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7bee1cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7bee20: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7bee20u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7bee24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7bee24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7bee28: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7bee28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bee2c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7bee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7bee30: 0xc207676  jal         func_81D9D8
    ctx->pc = 0x7BEE30u;
    SET_GPR_U32(ctx, 31, 0x7BEE38u);
    ctx->pc = 0x7BEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEE30u;
    // 0x7bee34: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D9D8u, 0x7BEE30u, 0x7BEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEE38u;
label_7bee38:
    // 0x7bee38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7bee38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bee3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BEE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEE3Cu;
        // 0x7bee40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BEE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BEE44u;
    // 0x7bee44: 0x0  nop
    ctx->pc = 0x7bee44u;
    // NOP
}
