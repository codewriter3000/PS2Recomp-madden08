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

// Function: FUN_005ba210
// Address: 0x5ba210 - 0x5ba2ac
void FUN_005ba210_0x5ba210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ba210_0x5ba210");
#endif

    switch (ctx->pc) {
        case 0x5ba224u: goto label_5ba224;
        case 0x5ba254u: goto label_5ba254;
        case 0x5ba274u: goto label_5ba274;
        case 0x5ba290u: goto label_5ba290;
        default: break;
    }

    ctx->pc = 0x5ba210u;

    // 0x5ba210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ba210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ba214: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ba214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ba218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ba21c: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5BA21Cu;
    SET_GPR_U32(ctx, 31, 0x5BA224u);
    ctx->pc = 0x5BA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA21Cu;
    // 0x5ba220: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5BA21Cu, 0x5BA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA224u;
label_5ba224:
    // 0x5ba224: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BA224u;
    {
        const bool branch_taken_0x5ba224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA224u;
        // 0x5ba228: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba224) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA22Cu;
    // 0x5ba22c: 0x8e03e390  lw          $v1, -0x1C70($s0)
    ctx->pc = 0x5ba22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960016)));
    // 0x5ba230: 0x9062011f  lbu         $v0, 0x11F($v1)
    ctx->pc = 0x5ba230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 287)));
    // 0x5ba234: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BA234u;
    {
        const bool branch_taken_0x5ba234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA234u;
        // 0x5ba238: 0x2604e390  addiu       $a0, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba234) {
            ctx->pc = 0x5BA290u;
            goto label_5ba290;
        }
    }
    ctx->pc = 0x5BA23Cu;
    // 0x5ba23c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5ba23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5ba240: 0x9043011f  lbu         $v1, 0x11F($v0)
    ctx->pc = 0x5ba240u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 287)));
    // 0x5ba244: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BA244u;
    {
        const bool branch_taken_0x5ba244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA244u;
        // 0x5ba248: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba244) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA24Cu;
    // 0x5ba24c: 0xc1586e4  jal         func_561B90
    ctx->pc = 0x5BA24Cu;
    SET_GPR_U32(ctx, 31, 0x5BA254u);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x5BA24Cu, 0x5BA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA254u;
label_5ba254:
    // 0x5ba254: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5BA254u;
    {
        const bool branch_taken_0x5ba254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA254u;
        // 0x5ba258: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba254) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA25Cu;
    // 0x5ba25c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ba25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ba260: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5ba260u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5ba264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BA264u;
    {
        const bool branch_taken_0x5ba264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA264u;
        // 0x5ba268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba264) {
            ctx->pc = 0x5BA27Cu;
            goto label_5ba27c;
        }
    }
    ctx->pc = 0x5BA26Cu;
    // 0x5ba26c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BA26Cu;
    SET_GPR_U32(ctx, 31, 0x5BA274u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BA26Cu, 0x5BA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA274u;
label_5ba274:
    // 0x5ba274: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BA274u;
    {
        const bool branch_taken_0x5ba274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA274u;
        // 0x5ba278: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba274) {
            ctx->pc = 0x5BA280u;
            goto label_5ba280;
        }
    }
    ctx->pc = 0x5BA27Cu;
label_5ba27c:
    // 0x5ba27c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ba27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ba280:
    // 0x5ba280: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BA280u;
    {
        const bool branch_taken_0x5ba280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA280u;
        // 0x5ba284: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba280) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA288u;
    // 0x5ba288: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5BA288u;
    SET_GPR_U32(ctx, 31, 0x5BA290u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BA288u, 0x5BA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA290u;
label_5ba290:
    // 0x5ba290: 0x2603e390  addiu       $v1, $s0, -0x1C70
    ctx->pc = 0x5ba290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
label_5ba294:
    // 0x5ba294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ba294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ba298: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ba298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ba29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ba2a0: 0xa062001e  sb          $v0, 0x1E($v1)
    ctx->pc = 0x5ba2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ba2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2A4u;
        // 0x5ba2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA2ACu;
}
