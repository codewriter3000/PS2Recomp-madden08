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

// Function: sub_0035B1E0
// Address: 0x35b1e0 - 0x35b290
void sub_0035B1E0_0x35b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035B1E0_0x35b1e0");
#endif

    switch (ctx->pc) {
        case 0x35b204u: goto label_35b204;
        case 0x35b228u: goto label_35b228;
        case 0x35b264u: goto label_35b264;
        case 0x35b278u: goto label_35b278;
        default: break;
    }

    ctx->pc = 0x35b1e0u;

    // 0x35b1e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35b1e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35b1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35b1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b1ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b1f4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x35B1F4u;
    {
        const bool branch_taken_0x35b1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35b1f4) {
            ctx->pc = 0x35B1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35B1F4u;
            // 0x35b1f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35B20Cu;
            goto label_35b20c;
        }
    }
    ctx->pc = 0x35B1FCu;
    // 0x35b1fc: 0xc0fb3b0  jal         func_3ECEC0
    ctx->pc = 0x35B1FCu;
    SET_GPR_U32(ctx, 31, 0x35B204u);
    ctx->pc = 0x3ECEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECEC0u, 0x35B1FCu, 0x35B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B204u;
label_35b204:
    // 0x35b204: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x35b204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x35b208: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35b208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35b20c:
    // 0x35b20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b210: 0x3e00008  jr          $ra
    ctx->pc = 0x35B210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B210u;
        // 0x35b214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B218u;
    // 0x35b218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35b218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35b21c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b220: 0xc0fb43e  jal         func_3ED0F8
    ctx->pc = 0x35B220u;
    SET_GPR_U32(ctx, 31, 0x35B228u);
    ctx->pc = 0x35B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B220u;
    // 0x35b224: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED0F8u, 0x35B220u, 0x35B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B228u;
label_35b228:
    // 0x35b228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b22c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B22Cu;
        // 0x35b230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B234u;
    // 0x35b234: 0x0  nop
    ctx->pc = 0x35b234u;
    // NOP
    // 0x35b238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35b238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35b23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35b240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35b244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b24c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b250: 0x3c05756e  lui         $a1, 0x756E
    ctx->pc = 0x35b250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30062 << 16));
    // 0x35b254: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35b254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b258: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b25c: 0xc0fb458  jal         func_3ED160
    ctx->pc = 0x35B25Cu;
    SET_GPR_U32(ctx, 31, 0x35B264u);
    ctx->pc = 0x35B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B25Cu;
    // 0x35b260: 0x34a5626c  ori         $a1, $a1, 0x626C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25196);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED160u, 0x35B25Cu, 0x35B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B264u;
label_35b264:
    // 0x35b264: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b268: 0x3c056861  lui         $a1, 0x6861
    ctx->pc = 0x35b268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26721 << 16));
    // 0x35b26c: 0x2e260001  sltiu       $a2, $s1, 0x1
    ctx->pc = 0x35b26cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x35b270: 0xc0fb458  jal         func_3ED160
    ctx->pc = 0x35B270u;
    SET_GPR_U32(ctx, 31, 0x35B278u);
    ctx->pc = 0x35B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B270u;
    // 0x35b274: 0x34a56c74  ori         $a1, $a1, 0x6C74 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27764);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED160u, 0x35B270u, 0x35B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B278u;
label_35b278:
    // 0x35b278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35b278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35b27c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35b27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b284: 0x3e00008  jr          $ra
    ctx->pc = 0x35B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B284u;
        // 0x35b288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B28Cu;
    // 0x35b28c: 0x0  nop
    ctx->pc = 0x35b28cu;
    // NOP
}
