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

// Function: sub_0028F188
// Address: 0x28f188 - 0x28f250
void sub_0028F188_0x28f188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F188_0x28f188");
#endif

    switch (ctx->pc) {
        case 0x28f1a0u: goto label_28f1a0;
        case 0x28f1bcu: goto label_28f1bc;
        case 0x28f1d8u: goto label_28f1d8;
        case 0x28f1e0u: goto label_28f1e0;
        case 0x28f1f4u: goto label_28f1f4;
        case 0x28f238u: goto label_28f238;
        default: break;
    }

    ctx->pc = 0x28f188u;

    // 0x28f188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f18c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f190: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x28f190u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x28f194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28f194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28f198: 0xc0752ae  jal         func_1D4AB8
    ctx->pc = 0x28F198u;
    SET_GPR_U32(ctx, 31, 0x28F1A0u);
    ctx->pc = 0x28F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F198u;
    // 0x28f19c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4AB8u, 0x28F198u, 0x28F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1A0u;
label_28f1a0:
    // 0x28f1a0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28f1a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f1a4: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x28F1A4u;
    {
        const bool branch_taken_0x28f1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F1A4u;
        // 0x28f1a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f1a4) {
            ctx->pc = 0x28F21Cu;
            goto label_28f21c;
        }
    }
    ctx->pc = 0x28F1ACu;
    // 0x28f1ac: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x28f1acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x28f1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28f1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f1b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x28F1B4u;
    SET_GPR_U32(ctx, 31, 0x28F1BCu);
    ctx->pc = 0x28F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F1B4u;
    // 0x28f1b8: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x28F1B4u, 0x28F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1BCu;
label_28f1bc:
    // 0x28f1bc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28F1BCu;
    {
        const bool branch_taken_0x28f1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F1BCu;
        // 0x28f1c0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f1bc) {
            ctx->pc = 0x28F218u;
            goto label_28f218;
        }
    }
    ctx->pc = 0x28F1C4u;
    // 0x28f1c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f1c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28f1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f1cc: 0x24a55520  addiu       $a1, $a1, 0x5520
    ctx->pc = 0x28f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21792));
    // 0x28f1d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F1D0u;
    SET_GPR_U32(ctx, 31, 0x28F1D8u);
    ctx->pc = 0x28F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F1D0u;
    // 0x28f1d4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F1D0u, 0x28F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1D8u;
label_28f1d8:
    // 0x28f1d8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x28F1D8u;
    SET_GPR_U32(ctx, 31, 0x28F1E0u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x28F1D8u, 0x28F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1E0u;
label_28f1e0:
    // 0x28f1e0: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x28f1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x28f1e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F1E4u;
    {
        const bool branch_taken_0x28f1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F1E4u;
        // 0x28f1e8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f1e4) {
            ctx->pc = 0x28F204u;
            goto label_28f204;
        }
    }
    ctx->pc = 0x28F1ECu;
    // 0x28f1ec: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x28F1ECu;
    SET_GPR_U32(ctx, 31, 0x28F1F4u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x28F1ECu, 0x28F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1F4u;
label_28f1f4:
    // 0x28f1f4: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x28f1f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x28f1f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F1F8u;
    {
        const bool branch_taken_0x28f1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F1F8u;
        // 0x28f1fc: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f1f8) {
            ctx->pc = 0x28F218u;
            goto label_28f218;
        }
    }
    ctx->pc = 0x28F200u;
    // 0x28f200: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x28f200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_28f204:
    // 0x28f204: 0x384200af  xori        $v0, $v0, 0xAF
    ctx->pc = 0x28f204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)175);
    // 0x28f208: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28F208u;
    {
        const bool branch_taken_0x28f208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F208u;
        // 0x28f20c: 0x2c430001  sltiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f208) {
            ctx->pc = 0x28F214u;
            goto label_28f214;
        }
    }
    ctx->pc = 0x28F210u;
    // 0x28f210: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x28f210u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_28f214:
    // 0x28f214: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28f214u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_28f218:
    // 0x28f218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28f21c:
    // 0x28f21c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F21Cu;
    {
        const bool branch_taken_0x28f21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F21Cu;
        // 0x28f220: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f21c) {
            ctx->pc = 0x28F23Cu;
            goto label_28f23c;
        }
    }
    ctx->pc = 0x28F224u;
    // 0x28f224: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28F224u;
    {
        const bool branch_taken_0x28f224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x28F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F224u;
        // 0x28f228: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f224) {
            ctx->pc = 0x28F240u;
            goto label_28f240;
        }
    }
    ctx->pc = 0x28F22Cu;
    // 0x28f22c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28f22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28f230: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28F230u;
    SET_GPR_U32(ctx, 31, 0x28F238u);
    ctx->pc = 0x28F234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F230u;
    // 0x28f234: 0x248465d8  addiu       $a0, $a0, 0x65D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28F230u, 0x28F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F238u;
label_28f238:
    // 0x28f238: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28f238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_28f23c:
    // 0x28f23c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_28f240:
    // 0x28f240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28f240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f244: 0x3e00008  jr          $ra
    ctx->pc = 0x28F244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F244u;
        // 0x28f248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F24Cu;
    // 0x28f24c: 0x0  nop
    ctx->pc = 0x28f24cu;
    // NOP
}
