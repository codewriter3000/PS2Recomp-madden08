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

// Function: FUN_003ff1f8
// Address: 0x3ff1f8 - 0x3ff2d8
void FUN_003ff1f8_0x3ff1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff1f8_0x3ff1f8");
#endif

    switch (ctx->pc) {
        case 0x3ff214u: goto label_3ff214;
        case 0x3ff234u: goto label_3ff234;
        case 0x3ff248u: goto label_3ff248;
        case 0x3ff25cu: goto label_3ff25c;
        case 0x3ff2a0u: goto label_3ff2a0;
        case 0x3ff2a8u: goto label_3ff2a8;
        case 0x3ff2c4u: goto label_3ff2c4;
        default: break;
    }

    ctx->pc = 0x3ff1f8u;

    // 0x3ff1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ff1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ff1fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ff1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ff200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ff200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ff204: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ff204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff20c: 0xc0fe586  jal         func_3F9618
    ctx->pc = 0x3FF20Cu;
    SET_GPR_U32(ctx, 31, 0x3FF214u);
    ctx->pc = 0x3FF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF20Cu;
    // 0x3ff210: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x3FF20Cu, 0x3FF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF214u;
label_3ff214:
    // 0x3ff214: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3ff214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff218: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3FF218u;
    {
        const bool branch_taken_0x3ff218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF218u;
        // 0x3ff21c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff218) {
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF220u;
    // 0x3ff220: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ff224: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FF224u;
    {
        const bool branch_taken_0x3ff224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff224) {
            ctx->pc = 0x3FF228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF224u;
            // 0x3ff228: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF280u;
            goto label_3ff280;
        }
    }
    ctx->pc = 0x3FF22Cu;
    // 0x3ff22c: 0xc0ff93e  jal         func_3FE4F8
    ctx->pc = 0x3FF22Cu;
    SET_GPR_U32(ctx, 31, 0x3FF234u);
    ctx->pc = 0x3FF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF22Cu;
    // 0x3ff230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE4F8u, 0x3FF22Cu, 0x3FF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF234u;
label_3ff234:
    // 0x3ff234: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3ff234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3ff238: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3FF238u;
    {
        const bool branch_taken_0x3ff238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff238) {
            ctx->pc = 0x3FF23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF238u;
            // 0x3ff23c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF26Cu;
            goto label_3ff26c;
        }
    }
    ctx->pc = 0x3FF240u;
    // 0x3ff240: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x3ff240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff244: 0x0  nop
    ctx->pc = 0x3ff244u;
    // NOP
label_3ff248:
    // 0x3ff248: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF248u;
    {
        const bool branch_taken_0x3ff248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF248u;
        // 0x3ff24c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff248) {
            ctx->pc = 0x3FF268u;
            goto label_3ff268;
        }
    }
    ctx->pc = 0x3FF250u;
    // 0x3ff250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ff250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff254: 0xc0ffaea  jal         func_3FEBA8
    ctx->pc = 0x3FF254u;
    SET_GPR_U32(ctx, 31, 0x3FF25Cu);
    ctx->pc = 0x3FF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF254u;
    // 0x3ff258: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEBA8u, 0x3FF254u, 0x3FF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF25Cu;
label_3ff25c:
    // 0x3ff25c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FF25Cu;
    {
        const bool branch_taken_0x3ff25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff25c) {
            ctx->pc = 0x3FF260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF25Cu;
            // 0x3ff260: 0x8e10002c  lw          $s0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff248;
        }
    }
    ctx->pc = 0x3FF264u;
    // 0x3ff264: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3ff264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_3ff268:
    // 0x3ff268: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ff26c:
    // 0x3ff26c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FF26Cu;
    {
        const bool branch_taken_0x3ff26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff26c) {
            ctx->pc = 0x3FF270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF26Cu;
            // 0x3ff270: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF280u;
            goto label_3ff280;
        }
    }
    ctx->pc = 0x3FF274u;
    // 0x3ff274: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3ff274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff278: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3ff278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x3ff27c: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x3ff27cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ff280:
    // 0x3ff280: 0x9602001e  lhu         $v0, 0x1E($s0)
    ctx->pc = 0x3ff280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x3ff284: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ff284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ff288: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FF288u;
    {
        const bool branch_taken_0x3ff288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF288u;
        // 0x3ff28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff288) {
            ctx->pc = 0x3FF2BCu;
            goto label_3ff2bc;
        }
    }
    ctx->pc = 0x3FF290u;
    // 0x3ff290: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3FF290u;
    {
        const bool branch_taken_0x3ff290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff290) {
            ctx->pc = 0x3FF294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF290u;
            // 0x3ff294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF298u;
    // 0x3ff298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ff298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff29c: 0x0  nop
    ctx->pc = 0x3ff29cu;
    // NOP
label_3ff2a0:
    // 0x3ff2a0: 0xc0ffb98  jal         func_3FEE60
    ctx->pc = 0x3FF2A0u;
    SET_GPR_U32(ctx, 31, 0x3FF2A8u);
    ctx->pc = 0x3FF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF2A0u;
    // 0x3ff2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEE60u, 0x3FF2A0u, 0x3FF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF2A8u;
label_3ff2a8:
    // 0x3ff2a8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ff2ac: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FF2ACu;
    {
        const bool branch_taken_0x3ff2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2ACu;
        // 0x3ff2b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff2ac) {
            ctx->pc = 0x3FF2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff2a0;
        }
    }
    ctx->pc = 0x3FF2B4u;
    // 0x3ff2b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FF2B4u;
    {
        const bool branch_taken_0x3ff2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2B4u;
        // 0x3ff2b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff2b4) {
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF2BCu;
label_3ff2bc:
    // 0x3ff2bc: 0xc0ffb98  jal         func_3FEE60
    ctx->pc = 0x3FF2BCu;
    SET_GPR_U32(ctx, 31, 0x3FF2C4u);
    ctx->pc = 0x3FF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF2BCu;
    // 0x3ff2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEE60u, 0x3FF2BCu, 0x3FF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF2C4u;
label_3ff2c4:
    // 0x3ff2c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ff2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ff2c8:
    // 0x3ff2c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ff2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff2cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2D0u;
        // 0x3ff2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF2D8u;
}
