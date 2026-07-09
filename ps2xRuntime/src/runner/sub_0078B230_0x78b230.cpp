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

// Function: sub_0078B230
// Address: 0x78b230 - 0x78b290
void sub_0078B230_0x78b230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B230_0x78b230");
#endif

    switch (ctx->pc) {
        case 0x78b230u: goto label_78b230;
        case 0x78b234u: goto label_78b234;
        case 0x78b238u: goto label_78b238;
        case 0x78b23cu: goto label_78b23c;
        case 0x78b240u: goto label_78b240;
        case 0x78b244u: goto label_78b244;
        case 0x78b248u: goto label_78b248;
        case 0x78b24cu: goto label_78b24c;
        case 0x78b250u: goto label_78b250;
        case 0x78b254u: goto label_78b254;
        case 0x78b258u: goto label_78b258;
        case 0x78b25cu: goto label_78b25c;
        case 0x78b260u: goto label_78b260;
        case 0x78b264u: goto label_78b264;
        case 0x78b268u: goto label_78b268;
        case 0x78b26cu: goto label_78b26c;
        case 0x78b270u: goto label_78b270;
        case 0x78b274u: goto label_78b274;
        case 0x78b278u: goto label_78b278;
        case 0x78b27cu: goto label_78b27c;
        case 0x78b280u: goto label_78b280;
        case 0x78b284u: goto label_78b284;
        case 0x78b288u: goto label_78b288;
        case 0x78b28cu: goto label_78b28c;
        default: break;
    }

    ctx->pc = 0x78b230u;

label_78b230:
    // 0x78b230: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78b230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_78b234:
    // 0x78b234: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x78b234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_78b238:
    // 0x78b238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_78b23c:
    // 0x78b23c: 0x8c63546c  lw          $v1, 0x546C($v1)
    ctx->pc = 0x78b23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21612)));
label_78b240:
    // 0x78b240: 0x8c82b830  lw          $v0, -0x47D0($a0)
    ctx->pc = 0x78b240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948912)));
label_78b244:
    // 0x78b244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_78b248:
    // 0x78b248: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_78b24c:
    if (ctx->pc == 0x78B24Cu) {
        ctx->pc = 0x78B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B248u;
        // 0x78b24c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B250u;
        goto label_78b250;
    }
    ctx->pc = 0x78B248u;
    {
        const bool branch_taken_0x78b248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B248u;
        // 0x78b24c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b248) {
            ctx->pc = 0x78B27Cu;
            goto label_78b27c;
        }
    }
    ctx->pc = 0x78B250u;
label_78b250:
    // 0x78b250: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78b250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_78b254:
    // 0x78b254: 0xac83b830  sw          $v1, -0x47D0($a0)
    ctx->pc = 0x78b254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294948912), GPR_U32(ctx, 3));
label_78b258:
    // 0x78b258: 0x8c505468  lw          $s0, 0x5468($v0)
    ctx->pc = 0x78b258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21608)));
label_78b25c:
    // 0x78b25c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_78b260:
    if (ctx->pc == 0x78B260u) {
        ctx->pc = 0x78B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B25Cu;
        // 0x78b260: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B264u;
        goto label_78b264;
    }
    ctx->pc = 0x78B25Cu;
    {
        const bool branch_taken_0x78b25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b25c) {
            ctx->pc = 0x78B260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B25Cu;
            // 0x78b260: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B280u;
            goto label_78b280;
        }
    }
    ctx->pc = 0x78B264u;
label_78b264:
    // 0x78b264: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x78b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_78b268:
    // 0x78b268: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78b268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_78b26c:
    // 0x78b26c: 0x40f809  jalr        $v0
label_78b270:
    if (ctx->pc == 0x78B270u) {
        ctx->pc = 0x78B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B26Cu;
        // 0x78b270: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B274u;
        goto label_78b274;
    }
    ctx->pc = 0x78B26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78B274u);
        ctx->pc = 0x78B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B26Cu;
        // 0x78b270: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B26Cu, 0x78B274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78B274u;
label_78b274:
    // 0x78b274: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
label_78b278:
    if (ctx->pc == 0x78B278u) {
        ctx->pc = 0x78B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B274u;
        // 0x78b278: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B27Cu;
        goto label_78b27c;
    }
    ctx->pc = 0x78B274u;
    {
        const bool branch_taken_0x78b274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x78b274) {
            ctx->pc = 0x78B278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B274u;
            // 0x78b278: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b268;
        }
    }
    ctx->pc = 0x78B27Cu;
label_78b27c:
    // 0x78b27c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78b27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78b280:
    // 0x78b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b284:
    // 0x78b284: 0x3e00008  jr          $ra
label_78b288:
    if (ctx->pc == 0x78B288u) {
        ctx->pc = 0x78B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B284u;
        // 0x78b288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B28Cu;
        goto label_78b28c;
    }
    ctx->pc = 0x78B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B284u;
        // 0x78b288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B28Cu;
label_78b28c:
    // 0x78b28c: 0x0  nop
    ctx->pc = 0x78b28cu;
    // NOP
}
