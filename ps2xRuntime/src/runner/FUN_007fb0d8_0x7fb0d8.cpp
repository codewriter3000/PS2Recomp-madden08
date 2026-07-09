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

// Function: FUN_007fb0d8
// Address: 0x7fb0d8 - 0x7fb180
void FUN_007fb0d8_0x7fb0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fb0d8_0x7fb0d8");
#endif

    switch (ctx->pc) {
        case 0x7fb0d8u: goto label_7fb0d8;
        case 0x7fb0dcu: goto label_7fb0dc;
        case 0x7fb0e0u: goto label_7fb0e0;
        case 0x7fb0e4u: goto label_7fb0e4;
        case 0x7fb0e8u: goto label_7fb0e8;
        case 0x7fb0ecu: goto label_7fb0ec;
        case 0x7fb0f0u: goto label_7fb0f0;
        case 0x7fb0f4u: goto label_7fb0f4;
        case 0x7fb0f8u: goto label_7fb0f8;
        case 0x7fb0fcu: goto label_7fb0fc;
        case 0x7fb100u: goto label_7fb100;
        case 0x7fb104u: goto label_7fb104;
        case 0x7fb108u: goto label_7fb108;
        case 0x7fb10cu: goto label_7fb10c;
        case 0x7fb110u: goto label_7fb110;
        case 0x7fb114u: goto label_7fb114;
        case 0x7fb118u: goto label_7fb118;
        case 0x7fb11cu: goto label_7fb11c;
        case 0x7fb120u: goto label_7fb120;
        case 0x7fb124u: goto label_7fb124;
        case 0x7fb128u: goto label_7fb128;
        case 0x7fb12cu: goto label_7fb12c;
        case 0x7fb130u: goto label_7fb130;
        case 0x7fb134u: goto label_7fb134;
        case 0x7fb138u: goto label_7fb138;
        case 0x7fb13cu: goto label_7fb13c;
        case 0x7fb140u: goto label_7fb140;
        case 0x7fb144u: goto label_7fb144;
        case 0x7fb148u: goto label_7fb148;
        case 0x7fb14cu: goto label_7fb14c;
        case 0x7fb150u: goto label_7fb150;
        case 0x7fb154u: goto label_7fb154;
        case 0x7fb158u: goto label_7fb158;
        case 0x7fb15cu: goto label_7fb15c;
        case 0x7fb160u: goto label_7fb160;
        case 0x7fb164u: goto label_7fb164;
        case 0x7fb168u: goto label_7fb168;
        case 0x7fb16cu: goto label_7fb16c;
        case 0x7fb170u: goto label_7fb170;
        case 0x7fb174u: goto label_7fb174;
        case 0x7fb178u: goto label_7fb178;
        case 0x7fb17cu: goto label_7fb17c;
        default: break;
    }

    ctx->pc = 0x7fb0d8u;

label_7fb0d8:
    // 0x7fb0d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7fb0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7fb0dc:
    // 0x7fb0dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7fb0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7fb0e0:
    // 0x7fb0e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7fb0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fb0e4:
    // 0x7fb0e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7fb0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7fb0e8:
    // 0x7fb0e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7fb0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fb0ec:
    // 0x7fb0ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7fb0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7fb0f0:
    // 0x7fb0f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fb0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fb0f4:
    // 0x7fb0f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7fb0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7fb0f8:
    // 0x7fb0f8: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x7fb0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_7fb0fc:
    // 0x7fb0fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fb0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7fb100:
    // 0x7fb100: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7fb100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7fb104:
    // 0x7fb104: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7fb104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7fb108:
    // 0x7fb108: 0x40f809  jalr        $v0
label_7fb10c:
    if (ctx->pc == 0x7FB10Cu) {
        ctx->pc = 0x7FB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB108u;
        // 0x7fb10c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB110u;
        goto label_7fb110;
    }
    ctx->pc = 0x7FB108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FB110u);
        ctx->pc = 0x7FB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB108u;
        // 0x7fb10c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB108u, 0x7FB110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FB110u;
label_7fb110:
    // 0x7fb110: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fb110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fb114:
    // 0x7fb114: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
label_7fb118:
    if (ctx->pc == 0x7FB118u) {
        ctx->pc = 0x7FB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB114u;
        // 0x7fb118: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB11Cu;
        goto label_7fb11c;
    }
    ctx->pc = 0x7FB114u;
    {
        const bool branch_taken_0x7fb114 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB114u;
        // 0x7fb118: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb114) {
            ctx->pc = 0x7FB164u;
            goto label_7fb164;
        }
    }
    ctx->pc = 0x7FB11Cu;
label_7fb11c:
    // 0x7fb11c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7fb11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7fb120:
    // 0x7fb120: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
label_7fb124:
    if (ctx->pc == 0x7FB124u) {
        ctx->pc = 0x7FB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB120u;
        // 0x7fb124: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB128u;
        goto label_7fb128;
    }
    ctx->pc = 0x7FB120u;
    {
        const bool branch_taken_0x7fb120 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fb120) {
            ctx->pc = 0x7FB124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB120u;
            // 0x7fb124: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB130u;
            goto label_7fb130;
        }
    }
    ctx->pc = 0x7FB128u;
label_7fb128:
    // 0x7fb128: 0x1000000d  b           . + 4 + (0xD << 2)
label_7fb12c:
    if (ctx->pc == 0x7FB12Cu) {
        ctx->pc = 0x7FB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB128u;
        // 0x7fb12c: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB130u;
        goto label_7fb130;
    }
    ctx->pc = 0x7FB128u;
    {
        const bool branch_taken_0x7fb128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB128u;
        // 0x7fb12c: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb128) {
            ctx->pc = 0x7FB160u;
            goto label_7fb160;
        }
    }
    ctx->pc = 0x7FB130u;
label_7fb130:
    // 0x7fb130: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fb130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fb134:
    // 0x7fb134: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7fb134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7fb138:
    // 0x7fb138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fb138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fb13c:
    // 0x7fb13c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7fb13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7fb140:
    // 0x7fb140: 0xc1ff484  jal         func_7FD210
label_7fb144:
    if (ctx->pc == 0x7FB144u) {
        ctx->pc = 0x7FB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB140u;
        // 0x7fb144: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB148u;
        goto label_7fb148;
    }
    ctx->pc = 0x7FB140u;
    SET_GPR_U32(ctx, 31, 0x7FB148u);
    ctx->pc = 0x7FB144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB140u;
    // 0x7fb144: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FB140u, 0x7FB148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB148u;
label_7fb148:
    // 0x7fb148: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7fb148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fb14c:
    // 0x7fb14c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fb14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fb150:
    // 0x7fb150: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7fb150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7fb154:
    // 0x7fb154: 0xc1ff484  jal         func_7FD210
label_7fb158:
    if (ctx->pc == 0x7FB158u) {
        ctx->pc = 0x7FB158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB154u;
        // 0x7fb158: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB15Cu;
        goto label_7fb15c;
    }
    ctx->pc = 0x7FB154u;
    SET_GPR_U32(ctx, 31, 0x7FB15Cu);
    ctx->pc = 0x7FB158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB154u;
    // 0x7fb158: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FB154u, 0x7FB15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB15Cu;
label_7fb15c:
    // 0x7fb15c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7fb15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7fb160:
    // 0x7fb160: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fb160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fb164:
    // 0x7fb164: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7fb164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fb168:
    // 0x7fb168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7fb168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7fb16c:
    // 0x7fb16c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7fb16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7fb170:
    // 0x7fb170: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7fb170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fb174:
    // 0x7fb174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fb174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb178:
    // 0x7fb178: 0x3e00008  jr          $ra
label_7fb17c:
    if (ctx->pc == 0x7FB17Cu) {
        ctx->pc = 0x7FB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB178u;
        // 0x7fb17c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB180u;
        goto label_fallthrough_0x7fb178;
    }
    ctx->pc = 0x7FB178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB178u;
        // 0x7fb17c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fb178:
    ctx->pc = 0x7FB180u;
}
