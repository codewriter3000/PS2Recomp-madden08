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

// Function: FUN_007301b8
// Address: 0x7301b8 - 0x730268
void FUN_007301b8_0x7301b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007301b8_0x7301b8");
#endif

    switch (ctx->pc) {
        case 0x7301e0u: goto label_7301e0;
        case 0x7301f4u: goto label_7301f4;
        case 0x730204u: goto label_730204;
        case 0x73020cu: goto label_73020c;
        case 0x73021cu: goto label_73021c;
        case 0x730234u: goto label_730234;
        default: break;
    }

    ctx->pc = 0x7301b8u;

    // 0x7301b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7301b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7301bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7301bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7301c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7301c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7301c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7301c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7301c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7301c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7301cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7301ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7301d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7301d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7301d4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7301d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7301d8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x7301D8u;
    SET_GPR_U32(ctx, 31, 0x7301E0u);
    ctx->pc = 0x7301DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7301D8u;
    // 0x7301dc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7301D8u, 0x7301E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7301E0u;
label_7301e0:
    // 0x7301e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7301e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7301e4: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7301E4u;
    {
        const bool branch_taken_0x7301e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7301E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7301E4u;
        // 0x7301e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7301e4) {
            ctx->pc = 0x730254u;
            goto label_730254;
        }
    }
    ctx->pc = 0x7301ECu;
    // 0x7301ec: 0xc187750  jal         func_61DD40
    ctx->pc = 0x7301ECu;
    SET_GPR_U32(ctx, 31, 0x7301F4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7301ECu, 0x7301F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7301F4u;
label_7301f4:
    // 0x7301f4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7301F4u;
    {
        const bool branch_taken_0x7301f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7301F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7301F4u;
        // 0x7301f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7301f4) {
            ctx->pc = 0x730254u;
            goto label_730254;
        }
    }
    ctx->pc = 0x7301FCu;
    // 0x7301fc: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x7301FCu;
    SET_GPR_U32(ctx, 31, 0x730204u);
    ctx->pc = 0x730200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7301FCu;
    // 0x730200: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x7301FCu, 0x730204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730204u;
label_730204:
    // 0x730204: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x730204u;
    SET_GPR_U32(ctx, 31, 0x73020Cu);
    ctx->pc = 0x730208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730204u;
    // 0x730208: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x730204u, 0x73020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73020Cu;
label_73020c:
    // 0x73020c: 0x56020011  bnel        $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x73020Cu;
    {
        const bool branch_taken_0x73020c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x73020c) {
            ctx->pc = 0x730210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73020Cu;
            // 0x730210: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730254u;
            goto label_730254;
        }
    }
    ctx->pc = 0x730214u;
    // 0x730214: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x730214u;
    SET_GPR_U32(ctx, 31, 0x73021Cu);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x730214u, 0x73021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73021Cu;
label_73021c:
    // 0x73021c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x73021cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x730220: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x730220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x730224: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x730224u;
    {
        const bool branch_taken_0x730224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x730228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730224u;
        // 0x730228: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730224) {
            ctx->pc = 0x730254u;
            goto label_730254;
        }
    }
    ctx->pc = 0x73022Cu;
    // 0x73022c: 0xc1760ea  jal         func_5D83A8
    ctx->pc = 0x73022Cu;
    SET_GPR_U32(ctx, 31, 0x730234u);
    ctx->pc = 0x5D83A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83A8u, 0x73022Cu, 0x730234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730234u;
label_730234:
    // 0x730234: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x730234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x730238: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x730238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x73023c: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x73023cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x730240: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x730240u;
    {
        const bool branch_taken_0x730240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730240u;
        // 0x730244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730240) {
            ctx->pc = 0x730250u;
            goto label_730250;
        }
    }
    ctx->pc = 0x730248u;
    // 0x730248: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x730248u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x73024c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x73024cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_730250:
    // 0x730250: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x730250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_730254:
    // 0x730254: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x730254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x730258: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x730258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73025c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73025cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730260: 0x3e00008  jr          $ra
    ctx->pc = 0x730260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x730264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730260u;
        // 0x730264: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730268u;
}
