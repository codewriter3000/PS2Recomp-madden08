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

// Function: sub_0083B200
// Address: 0x83b200 - 0x83b2b8
void sub_0083B200_0x83b200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B200_0x83b200");
#endif

    switch (ctx->pc) {
        case 0x83b244u: goto label_83b244;
        case 0x83b268u: goto label_83b268;
        case 0x83b280u: goto label_83b280;
        case 0x83b28cu: goto label_83b28c;
        default: break;
    }

    ctx->pc = 0x83b200u;

    // 0x83b200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83b200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x83b204: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83b204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x83b208: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83b208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b20c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x83b210: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83b210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x83b214: 0x2a022001  slti        $v0, $s0, 0x2001
    ctx->pc = 0x83b214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x83b218: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x83b21c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83B21Cu;
    {
        const bool branch_taken_0x83b21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B21Cu;
        // 0x83b220: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b21c) {
            ctx->pc = 0x83B22Cu;
            goto label_83b22c;
        }
    }
    ctx->pc = 0x83B224u;
    // 0x83b224: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83B224u;
    {
        const bool branch_taken_0x83b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B224u;
        // 0x83b228: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b224) {
            ctx->pc = 0x83B23Cu;
            goto label_83b23c;
        }
    }
    ctx->pc = 0x83B22Cu;
label_83b22c:
    // 0x83b22c: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x83b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x83b230: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x83b230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x83b234: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x83b234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x83b238: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x83b238u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_83b23c:
    // 0x83b23c: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83B23Cu;
    SET_GPR_U32(ctx, 31, 0x83B244u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83B23Cu, 0x83B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B244u;
label_83b244:
    // 0x83b244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83b244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b248: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x83B248u;
    {
        const bool branch_taken_0x83b248 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x83B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B248u;
        // 0x83b24c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b248) {
            ctx->pc = 0x83B294u;
            goto label_83b294;
        }
    }
    ctx->pc = 0x83B250u;
    // 0x83b250: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83b250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83b254: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x83b254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83b258: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x83b258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x83b25c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83B25Cu;
    {
        const bool branch_taken_0x83b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B25Cu;
        // 0x83b260: 0x24120090  addiu       $s2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b25c) {
            ctx->pc = 0x83B280u;
            goto label_83b280;
        }
    }
    ctx->pc = 0x83B264u;
    // 0x83b264: 0x0  nop
    ctx->pc = 0x83b264u;
    // NOP
label_83b268:
    // 0x83b268: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83b268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b26c: 0x8e6301d4  lw          $v1, 0x1D4($s3)
    ctx->pc = 0x83b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x83b270: 0x921018  mult        $v0, $a0, $s2
    ctx->pc = 0x83b270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83b274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83b274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83b278: 0xc1e427c  jal         func_7909F0
    ctx->pc = 0x83B278u;
    SET_GPR_U32(ctx, 31, 0x83B280u);
    ctx->pc = 0x83B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B278u;
    // 0x83b27c: 0xa450006e  sh          $s0, 0x6E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 110), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7909F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7909F0u, 0x83B278u, 0x83B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B280u;
label_83b280:
    // 0x83b280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83b280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b284: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x83B284u;
    SET_GPR_U32(ctx, 31, 0x83B28Cu);
    ctx->pc = 0x83B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B284u;
    // 0x83b288: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83B284u, 0x83B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B28Cu;
label_83b28c:
    // 0x83b28c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x83B28Cu;
    {
        const bool branch_taken_0x83b28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B28Cu;
        // 0x83b290: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b28c) {
            ctx->pc = 0x83B268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b268;
        }
    }
    ctx->pc = 0x83B294u;
label_83b294:
    // 0x83b294: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83b294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83b298: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83b298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b29c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83b29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83b2a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83b2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b2a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83b2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b2a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83b2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x83B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B2ACu;
        // 0x83b2b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B2B4u;
    // 0x83b2b4: 0x0  nop
    ctx->pc = 0x83b2b4u;
    // NOP
}
