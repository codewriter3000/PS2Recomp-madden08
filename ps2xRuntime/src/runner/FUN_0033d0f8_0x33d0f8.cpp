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

// Function: FUN_0033d0f8
// Address: 0x33d0f8 - 0x33d1d0
void FUN_0033d0f8_0x33d0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d0f8_0x33d0f8");
#endif

    switch (ctx->pc) {
        case 0x33d0f8u: goto label_33d0f8;
        case 0x33d0fcu: goto label_33d0fc;
        case 0x33d100u: goto label_33d100;
        case 0x33d104u: goto label_33d104;
        case 0x33d108u: goto label_33d108;
        case 0x33d10cu: goto label_33d10c;
        case 0x33d110u: goto label_33d110;
        case 0x33d114u: goto label_33d114;
        case 0x33d118u: goto label_33d118;
        case 0x33d11cu: goto label_33d11c;
        case 0x33d120u: goto label_33d120;
        case 0x33d124u: goto label_33d124;
        case 0x33d128u: goto label_33d128;
        case 0x33d12cu: goto label_33d12c;
        case 0x33d130u: goto label_33d130;
        case 0x33d134u: goto label_33d134;
        case 0x33d138u: goto label_33d138;
        case 0x33d13cu: goto label_33d13c;
        case 0x33d140u: goto label_33d140;
        case 0x33d144u: goto label_33d144;
        case 0x33d148u: goto label_33d148;
        case 0x33d14cu: goto label_33d14c;
        case 0x33d150u: goto label_33d150;
        case 0x33d154u: goto label_33d154;
        case 0x33d158u: goto label_33d158;
        case 0x33d15cu: goto label_33d15c;
        case 0x33d160u: goto label_33d160;
        case 0x33d164u: goto label_33d164;
        case 0x33d168u: goto label_33d168;
        case 0x33d16cu: goto label_33d16c;
        case 0x33d170u: goto label_33d170;
        case 0x33d174u: goto label_33d174;
        case 0x33d178u: goto label_33d178;
        case 0x33d17cu: goto label_33d17c;
        case 0x33d180u: goto label_33d180;
        case 0x33d184u: goto label_33d184;
        case 0x33d188u: goto label_33d188;
        case 0x33d18cu: goto label_33d18c;
        case 0x33d190u: goto label_33d190;
        case 0x33d194u: goto label_33d194;
        case 0x33d198u: goto label_33d198;
        case 0x33d19cu: goto label_33d19c;
        case 0x33d1a0u: goto label_33d1a0;
        case 0x33d1a4u: goto label_33d1a4;
        case 0x33d1a8u: goto label_33d1a8;
        case 0x33d1acu: goto label_33d1ac;
        case 0x33d1b0u: goto label_33d1b0;
        case 0x33d1b4u: goto label_33d1b4;
        case 0x33d1b8u: goto label_33d1b8;
        case 0x33d1bcu: goto label_33d1bc;
        case 0x33d1c0u: goto label_33d1c0;
        case 0x33d1c4u: goto label_33d1c4;
        case 0x33d1c8u: goto label_33d1c8;
        case 0x33d1ccu: goto label_33d1cc;
        default: break;
    }

    ctx->pc = 0x33d0f8u;

label_33d0f8:
    // 0x33d0f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d0fc:
    // 0x33d0fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d100:
    // 0x33d100: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d104:
    // 0x33d104: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d108:
    // 0x33d108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d10c:
    // 0x33d10c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d110:
    // 0x33d110: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d114:
    // 0x33d114: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33d114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33d118:
    // 0x33d118: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d11c:
    // 0x33d11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d120:
    // 0x33d120: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d124:
    // 0x33d124: 0x2630088c  addiu       $s0, $s1, 0x88C
    ctx->pc = 0x33d124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2188));
label_33d128:
    // 0x33d128: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d12c:
    // 0x33d12c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d130:
    // 0x33d130: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d134:
    // 0x33d134: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d138:
    // 0x33d138: 0x60f809  jalr        $v1
label_33d13c:
    if (ctx->pc == 0x33D13Cu) {
        ctx->pc = 0x33D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D138u;
        // 0x33d13c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D140u;
        goto label_33d140;
    }
    ctx->pc = 0x33D138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D140u);
        ctx->pc = 0x33D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D138u;
        // 0x33d13c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D138u, 0x33D140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D140u;
label_33d140:
    // 0x33d140: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d144:
    // 0x33d144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d148:
    // 0x33d148: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d14c:
    // 0x33d14c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d150:
    // 0x33d150: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d150u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d154:
    // 0x33d154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d158:
    // 0x33d158: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d158u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d15c:
    // 0x33d15c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d160:
    // 0x33d160: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d164:
    // 0x33d164: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d168:
    // 0x33d168: 0xc0cf69c  jal         func_33DA70
label_33d16c:
    if (ctx->pc == 0x33D16Cu) {
        ctx->pc = 0x33D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D168u;
        // 0x33d16c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D170u;
        goto label_33d170;
    }
    ctx->pc = 0x33D168u;
    SET_GPR_U32(ctx, 31, 0x33D170u);
    ctx->pc = 0x33D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D168u;
    // 0x33d16c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D168u, 0x33D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D170u;
label_33d170:
    // 0x33d170: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x33d170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
label_33d174:
    // 0x33d174: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d178:
    // 0x33d178: 0xae14002c  sw          $s4, 0x2C($s0)
    ctx->pc = 0x33d178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 20));
label_33d17c:
    // 0x33d17c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d180:
    // 0x33d180: 0x8e26088c  lw          $a2, 0x88C($s1)
    ctx->pc = 0x33d180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2188)));
label_33d184:
    // 0x33d184: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d188:
    // 0x33d188: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d18c:
    // 0x33d18c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d190:
    // 0x33d190: 0x60f809  jalr        $v1
label_33d194:
    if (ctx->pc == 0x33D194u) {
        ctx->pc = 0x33D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D190u;
        // 0x33d194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D198u;
        goto label_33d198;
    }
    ctx->pc = 0x33D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D198u);
        ctx->pc = 0x33D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D190u;
        // 0x33d194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D190u, 0x33D198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D198u;
label_33d198:
    // 0x33d198: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d19c:
    // 0x33d19c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d1a0:
    // 0x33d1a0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d1a4:
    // 0x33d1a4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d1a8:
    // 0x33d1a8: 0x60f809  jalr        $v1
label_33d1ac:
    if (ctx->pc == 0x33D1ACu) {
        ctx->pc = 0x33D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1A8u;
        // 0x33d1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D1B0u;
        goto label_33d1b0;
    }
    ctx->pc = 0x33D1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D1B0u);
        ctx->pc = 0x33D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1A8u;
        // 0x33d1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D1A8u, 0x33D1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D1B0u;
label_33d1b0:
    // 0x33d1b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d1b4:
    // 0x33d1b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d1b8:
    // 0x33d1b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d1b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d1bc:
    // 0x33d1bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d1c0:
    // 0x33d1c0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33d1c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d1c4:
    // 0x33d1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d1c8:
    // 0x33d1c8: 0x3e00008  jr          $ra
label_33d1cc:
    if (ctx->pc == 0x33D1CCu) {
        ctx->pc = 0x33D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1C8u;
        // 0x33d1cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D1D0u;
        goto label_fallthrough_0x33d1c8;
    }
    ctx->pc = 0x33D1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1C8u;
        // 0x33d1cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d1c8:
    ctx->pc = 0x33D1D0u;
}
