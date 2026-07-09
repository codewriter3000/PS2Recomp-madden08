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

// Function: sub_006DF220
// Address: 0x6df220 - 0x6df290
void sub_006DF220_0x6df220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DF220_0x6df220");
#endif

    switch (ctx->pc) {
        case 0x6df248u: goto label_6df248;
        case 0x6df25cu: goto label_6df25c;
        default: break;
    }

    ctx->pc = 0x6df220u;

    // 0x6df220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6df220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6df224: 0x8f82c32c  lw          $v0, -0x3CD4($gp)
    ctx->pc = 0x6df224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951724)));
    // 0x6df228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6df228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6df22c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6df22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6df230: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6df230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df234: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6DF234u;
    {
        const bool branch_taken_0x6df234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF234u;
        // 0x6df238: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df234) {
            ctx->pc = 0x6DF274u;
            goto label_6df274;
        }
    }
    ctx->pc = 0x6DF23Cu;
    // 0x6df23c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6df23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6df240: 0x24514d28  addiu       $s1, $v0, 0x4D28
    ctx->pc = 0x6df240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 19752));
    // 0x6df244: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6df244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_6df248:
    // 0x6df248: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x6df248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x6df24c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6df24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6df250: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x6df250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x6df254: 0xc066ef6  jal         func_19BBD8
    ctx->pc = 0x6DF254u;
    SET_GPR_U32(ctx, 31, 0x6DF25Cu);
    ctx->pc = 0x6DF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF254u;
    // 0x6df258: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BBD8u, 0x6DF254u, 0x6DF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF25Cu;
label_6df25c:
    // 0x6df25c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6df25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6df260: 0x8f82c32c  lw          $v0, -0x3CD4($gp)
    ctx->pc = 0x6df260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951724)));
    // 0x6df264: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x6df264u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6df268: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6df268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6df26c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6DF26Cu;
    {
        const bool branch_taken_0x6df26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DF270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF26Cu;
        // 0x6df270: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df26c) {
            ctx->pc = 0x6DF248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6df248;
        }
    }
    ctx->pc = 0x6DF274u;
label_6df274:
    // 0x6df274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6df274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6df278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6df27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df280: 0xaf80c32c  sw          $zero, -0x3CD4($gp)
    ctx->pc = 0x6df280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951724), GPR_U32(ctx, 0));
    // 0x6df284: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF284u;
        // 0x6df288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF28Cu;
    // 0x6df28c: 0x0  nop
    ctx->pc = 0x6df28cu;
    // NOP
}
