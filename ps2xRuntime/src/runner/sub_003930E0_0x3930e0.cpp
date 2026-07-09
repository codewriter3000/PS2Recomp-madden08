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

// Function: sub_003930E0
// Address: 0x3930e0 - 0x393310
void sub_003930E0_0x3930e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003930E0_0x3930e0");
#endif

    switch (ctx->pc) {
        case 0x3930e0u: goto label_3930e0;
        case 0x3930e4u: goto label_3930e4;
        case 0x3930e8u: goto label_3930e8;
        case 0x3930ecu: goto label_3930ec;
        case 0x3930f0u: goto label_3930f0;
        case 0x3930f4u: goto label_3930f4;
        case 0x3930f8u: goto label_3930f8;
        case 0x3930fcu: goto label_3930fc;
        case 0x393100u: goto label_393100;
        case 0x393104u: goto label_393104;
        case 0x393108u: goto label_393108;
        case 0x39310cu: goto label_39310c;
        case 0x393110u: goto label_393110;
        case 0x393114u: goto label_393114;
        case 0x393118u: goto label_393118;
        case 0x39311cu: goto label_39311c;
        case 0x393120u: goto label_393120;
        case 0x393124u: goto label_393124;
        case 0x393128u: goto label_393128;
        case 0x39312cu: goto label_39312c;
        case 0x393130u: goto label_393130;
        case 0x393134u: goto label_393134;
        case 0x393138u: goto label_393138;
        case 0x39313cu: goto label_39313c;
        case 0x393140u: goto label_393140;
        case 0x393144u: goto label_393144;
        case 0x393148u: goto label_393148;
        case 0x39314cu: goto label_39314c;
        case 0x393150u: goto label_393150;
        case 0x393154u: goto label_393154;
        case 0x393158u: goto label_393158;
        case 0x39315cu: goto label_39315c;
        case 0x393160u: goto label_393160;
        case 0x393164u: goto label_393164;
        case 0x393168u: goto label_393168;
        case 0x39316cu: goto label_39316c;
        case 0x393170u: goto label_393170;
        case 0x393174u: goto label_393174;
        case 0x393178u: goto label_393178;
        case 0x39317cu: goto label_39317c;
        case 0x393180u: goto label_393180;
        case 0x393184u: goto label_393184;
        case 0x393188u: goto label_393188;
        case 0x39318cu: goto label_39318c;
        case 0x393190u: goto label_393190;
        case 0x393194u: goto label_393194;
        case 0x393198u: goto label_393198;
        case 0x39319cu: goto label_39319c;
        case 0x3931a0u: goto label_3931a0;
        case 0x3931a4u: goto label_3931a4;
        case 0x3931a8u: goto label_3931a8;
        case 0x3931acu: goto label_3931ac;
        case 0x3931b0u: goto label_3931b0;
        case 0x3931b4u: goto label_3931b4;
        case 0x3931b8u: goto label_3931b8;
        case 0x3931bcu: goto label_3931bc;
        case 0x3931c0u: goto label_3931c0;
        case 0x3931c4u: goto label_3931c4;
        case 0x3931c8u: goto label_3931c8;
        case 0x3931ccu: goto label_3931cc;
        case 0x3931d0u: goto label_3931d0;
        case 0x3931d4u: goto label_3931d4;
        case 0x3931d8u: goto label_3931d8;
        case 0x3931dcu: goto label_3931dc;
        case 0x3931e0u: goto label_3931e0;
        case 0x3931e4u: goto label_3931e4;
        case 0x3931e8u: goto label_3931e8;
        case 0x3931ecu: goto label_3931ec;
        case 0x3931f0u: goto label_3931f0;
        case 0x3931f4u: goto label_3931f4;
        case 0x3931f8u: goto label_3931f8;
        case 0x3931fcu: goto label_3931fc;
        case 0x393200u: goto label_393200;
        case 0x393204u: goto label_393204;
        case 0x393208u: goto label_393208;
        case 0x39320cu: goto label_39320c;
        case 0x393210u: goto label_393210;
        case 0x393214u: goto label_393214;
        case 0x393218u: goto label_393218;
        case 0x39321cu: goto label_39321c;
        case 0x393220u: goto label_393220;
        case 0x393224u: goto label_393224;
        case 0x393228u: goto label_393228;
        case 0x39322cu: goto label_39322c;
        case 0x393230u: goto label_393230;
        case 0x393234u: goto label_393234;
        case 0x393238u: goto label_393238;
        case 0x39323cu: goto label_39323c;
        case 0x393240u: goto label_393240;
        case 0x393244u: goto label_393244;
        case 0x393248u: goto label_393248;
        case 0x39324cu: goto label_39324c;
        case 0x393250u: goto label_393250;
        case 0x393254u: goto label_393254;
        case 0x393258u: goto label_393258;
        case 0x39325cu: goto label_39325c;
        case 0x393260u: goto label_393260;
        case 0x393264u: goto label_393264;
        case 0x393268u: goto label_393268;
        case 0x39326cu: goto label_39326c;
        case 0x393270u: goto label_393270;
        case 0x393274u: goto label_393274;
        case 0x393278u: goto label_393278;
        case 0x39327cu: goto label_39327c;
        case 0x393280u: goto label_393280;
        case 0x393284u: goto label_393284;
        case 0x393288u: goto label_393288;
        case 0x39328cu: goto label_39328c;
        case 0x393290u: goto label_393290;
        case 0x393294u: goto label_393294;
        case 0x393298u: goto label_393298;
        case 0x39329cu: goto label_39329c;
        case 0x3932a0u: goto label_3932a0;
        case 0x3932a4u: goto label_3932a4;
        case 0x3932a8u: goto label_3932a8;
        case 0x3932acu: goto label_3932ac;
        case 0x3932b0u: goto label_3932b0;
        case 0x3932b4u: goto label_3932b4;
        case 0x3932b8u: goto label_3932b8;
        case 0x3932bcu: goto label_3932bc;
        case 0x3932c0u: goto label_3932c0;
        case 0x3932c4u: goto label_3932c4;
        case 0x3932c8u: goto label_3932c8;
        case 0x3932ccu: goto label_3932cc;
        case 0x3932d0u: goto label_3932d0;
        case 0x3932d4u: goto label_3932d4;
        case 0x3932d8u: goto label_3932d8;
        case 0x3932dcu: goto label_3932dc;
        case 0x3932e0u: goto label_3932e0;
        case 0x3932e4u: goto label_3932e4;
        case 0x3932e8u: goto label_3932e8;
        case 0x3932ecu: goto label_3932ec;
        case 0x3932f0u: goto label_3932f0;
        case 0x3932f4u: goto label_3932f4;
        case 0x3932f8u: goto label_3932f8;
        case 0x3932fcu: goto label_3932fc;
        case 0x393300u: goto label_393300;
        case 0x393304u: goto label_393304;
        case 0x393308u: goto label_393308;
        case 0x39330cu: goto label_39330c;
        default: break;
    }

    ctx->pc = 0x3930e0u;

label_3930e0:
    // 0x3930e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3930e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3930e4:
    // 0x3930e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3930e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3930e8:
    // 0x3930e8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3930e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3930ec:
    // 0x3930ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3930ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3930f0:
    // 0x3930f0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3930f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3930f4:
    // 0x3930f4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3930f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3930f8:
    // 0x3930f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3930f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3930fc:
    // 0x3930fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3930fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_393100:
    // 0x393100: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x393100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_393104:
    // 0x393104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_393108:
    // 0x393108: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x393108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_39310c:
    // 0x39310c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_393110:
    // 0x393110: 0x10600073  beqz        $v1, . + 4 + (0x73 << 2)
label_393114:
    if (ctx->pc == 0x393114u) {
        ctx->pc = 0x393114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393110u;
        // 0x393114: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393118u;
        goto label_393118;
    }
    ctx->pc = 0x393110u;
    {
        const bool branch_taken_0x393110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x393114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393110u;
        // 0x393114: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393110) {
            ctx->pc = 0x3932E0u;
            goto label_3932e0;
        }
    }
    ctx->pc = 0x393118u;
label_393118:
    // 0x393118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x393118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39311c:
    // 0x39311c: 0xc0ddde8  jal         func_3777A0
label_393120:
    if (ctx->pc == 0x393120u) {
        ctx->pc = 0x393120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39311Cu;
        // 0x393120: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393124u;
        goto label_393124;
    }
    ctx->pc = 0x39311Cu;
    SET_GPR_U32(ctx, 31, 0x393124u);
    ctx->pc = 0x393120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39311Cu;
    // 0x393120: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3777A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3777A0u, 0x39311Cu, 0x393124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393124u;
label_393124:
    // 0x393124: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x393124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393128:
    // 0x393128: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x393128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_39312c:
    // 0x39312c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x39312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393130:
    // 0x393130: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x393130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_393134:
    // 0x393134: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x393134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_393138:
    // 0x393138: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x393138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39313c:
    // 0x39313c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_393140:
    // 0x393140: 0x40f809  jalr        $v0
label_393144:
    if (ctx->pc == 0x393144u) {
        ctx->pc = 0x393144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393140u;
        // 0x393144: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393148u;
        goto label_393148;
    }
    ctx->pc = 0x393140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393148u);
        ctx->pc = 0x393144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393140u;
        // 0x393144: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393140u, 0x393148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393148u;
label_393148:
    // 0x393148: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x393148u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39314c:
    // 0x39314c: 0x52a00025  beql        $s5, $zero, . + 4 + (0x25 << 2)
label_393150:
    if (ctx->pc == 0x393150u) {
        ctx->pc = 0x393150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39314Cu;
        // 0x393150: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393154u;
        goto label_393154;
    }
    ctx->pc = 0x39314Cu;
    {
        const bool branch_taken_0x39314c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x39314c) {
            ctx->pc = 0x393150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39314Cu;
            // 0x393150: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3931E4u;
            goto label_3931e4;
        }
    }
    ctx->pc = 0x393154u;
label_393154:
    // 0x393154: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x393154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_393158:
    // 0x393158: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x393158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39315c:
    // 0x39315c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x39315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393160:
    // 0x393160: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x393160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393164:
    // 0x393164: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x393164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_393168:
    // 0x393168: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x393168u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_39316c:
    // 0x39316c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x39316cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_393170:
    // 0x393170: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x393170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_393174:
    // 0x393174: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x393174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_393178:
    // 0x393178: 0x40f809  jalr        $v0
label_39317c:
    if (ctx->pc == 0x39317Cu) {
        ctx->pc = 0x39317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393178u;
        // 0x39317c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393180u;
        goto label_393180;
    }
    ctx->pc = 0x393178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393180u);
        ctx->pc = 0x39317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393178u;
        // 0x39317c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393178u, 0x393180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393180u;
label_393180:
    // 0x393180: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x393180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393184:
    // 0x393184: 0x52600013  beql        $s3, $zero, . + 4 + (0x13 << 2)
label_393188:
    if (ctx->pc == 0x393188u) {
        ctx->pc = 0x393188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393184u;
        // 0x393188: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39318Cu;
        goto label_39318c;
    }
    ctx->pc = 0x393184u;
    {
        const bool branch_taken_0x393184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x393184) {
            ctx->pc = 0x393188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393184u;
            // 0x393188: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3931D4u;
            goto label_3931d4;
        }
    }
    ctx->pc = 0x39318Cu;
label_39318c:
    // 0x39318c: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x39318cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_393190:
    // 0x393190: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x393190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393194:
    // 0x393194: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x393194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393198:
    // 0x393198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x393198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39319c:
    // 0x39319c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x39319cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3931a0:
    // 0x3931a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3931a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3931a4:
    // 0x3931a4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x3931a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3931a8:
    // 0x3931a8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3931a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3931ac:
    // 0x3931ac: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3931acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3931b0:
    // 0x3931b0: 0x40f809  jalr        $v0
label_3931b4:
    if (ctx->pc == 0x3931B4u) {
        ctx->pc = 0x3931B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931B0u;
        // 0x3931b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3931B8u;
        goto label_3931b8;
    }
    ctx->pc = 0x3931B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3931B8u);
        ctx->pc = 0x3931B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931B0u;
        // 0x3931b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3931B0u, 0x3931B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3931B8u;
label_3931b8:
    // 0x3931b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3931b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3931bc:
    // 0x3931bc: 0xc0dde1a  jal         func_377868
label_3931c0:
    if (ctx->pc == 0x3931C0u) {
        ctx->pc = 0x3931C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931BCu;
        // 0x3931c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3931C4u;
        goto label_3931c4;
    }
    ctx->pc = 0x3931BCu;
    SET_GPR_U32(ctx, 31, 0x3931C4u);
    ctx->pc = 0x3931C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3931BCu;
    // 0x3931c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377868u, 0x3931BCu, 0x3931C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3931C4u;
label_3931c4:
    // 0x3931c4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x3931c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_3931c8:
    // 0x3931c8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_3931cc:
    if (ctx->pc == 0x3931CCu) {
        ctx->pc = 0x3931CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931C8u;
        // 0x3931cc: 0x8e080034  lw          $t0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3931D0u;
        goto label_3931d0;
    }
    ctx->pc = 0x3931C8u;
    {
        const bool branch_taken_0x3931c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3931c8) {
            ctx->pc = 0x3931CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3931C8u;
            // 0x3931cc: 0x8e080034  lw          $t0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_393190;
        }
    }
    ctx->pc = 0x3931D0u;
label_3931d0:
    // 0x3931d0: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x3931d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3931d4:
    // 0x3931d4: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x3931d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3931d8:
    // 0x3931d8: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
label_3931dc:
    if (ctx->pc == 0x3931DCu) {
        ctx->pc = 0x3931DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931D8u;
        // 0x3931dc: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3931E0u;
        goto label_3931e0;
    }
    ctx->pc = 0x3931D8u;
    {
        const bool branch_taken_0x3931d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3931d8) {
            ctx->pc = 0x3931DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3931D8u;
            // 0x3931dc: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_393158;
        }
    }
    ctx->pc = 0x3931E0u;
label_3931e0:
    // 0x3931e0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3931e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3931e4:
    // 0x3931e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3931e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3931e8:
    // 0x3931e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3931e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3931ec:
    // 0x3931ec: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x3931ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3931f0:
    // 0x3931f0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3931f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3931f4:
    // 0x3931f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3931f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3931f8:
    // 0x3931f8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3931f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3931fc:
    // 0x3931fc: 0x40f809  jalr        $v0
label_393200:
    if (ctx->pc == 0x393200u) {
        ctx->pc = 0x393200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931FCu;
        // 0x393200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393204u;
        goto label_393204;
    }
    ctx->pc = 0x3931FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393204u);
        ctx->pc = 0x393200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931FCu;
        // 0x393200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3931FCu, 0x393204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393204u;
label_393204:
    // 0x393204: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x393204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393208:
    // 0x393208: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x393208u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_39320c:
    // 0x39320c: 0x52600032  beql        $s3, $zero, . + 4 + (0x32 << 2)
label_393210:
    if (ctx->pc == 0x393210u) {
        ctx->pc = 0x393210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39320Cu;
        // 0x393210: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393214u;
        goto label_393214;
    }
    ctx->pc = 0x39320Cu;
    {
        const bool branch_taken_0x39320c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x39320c) {
            ctx->pc = 0x393210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39320Cu;
            // 0x393210: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3932D8u;
            goto label_3932d8;
        }
    }
    ctx->pc = 0x393214u;
label_393214:
    // 0x393214: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x393214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_393218:
    // 0x393218: 0xc116efa  jal         func_45BBE8
label_39321c:
    if (ctx->pc == 0x39321Cu) {
        ctx->pc = 0x39321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393218u;
        // 0x39321c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393220u;
        goto label_393220;
    }
    ctx->pc = 0x393218u;
    SET_GPR_U32(ctx, 31, 0x393220u);
    ctx->pc = 0x39321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393218u;
    // 0x39321c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x393218u, 0x393220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393220u;
label_393220:
    // 0x393220: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x393220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393224:
    // 0x393224: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x393224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_393228:
    // 0x393228: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x393228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39322c:
    // 0x39322c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x39322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_393230:
    // 0x393230: 0x40f809  jalr        $v0
label_393234:
    if (ctx->pc == 0x393234u) {
        ctx->pc = 0x393234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393230u;
        // 0x393234: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393238u;
        goto label_393238;
    }
    ctx->pc = 0x393230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393238u);
        ctx->pc = 0x393234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393230u;
        // 0x393234: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393230u, 0x393238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393238u;
label_393238:
    // 0x393238: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x393238u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39323c:
    // 0x39323c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_393240:
    if (ctx->pc == 0x393240u) {
        ctx->pc = 0x393240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39323Cu;
        // 0x393240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393244u;
        goto label_393244;
    }
    ctx->pc = 0x39323Cu;
    {
        const bool branch_taken_0x39323c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x393240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39323Cu;
        // 0x393240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39323c) {
            ctx->pc = 0x393284u;
            goto label_393284;
        }
    }
    ctx->pc = 0x393244u;
label_393244:
    // 0x393244: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
label_393248:
    if (ctx->pc == 0x393248u) {
        ctx->pc = 0x39324Cu;
        goto label_39324c;
    }
    ctx->pc = 0x393244u;
    {
        const bool branch_taken_0x393244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x393244) {
            ctx->pc = 0x3932C0u;
            goto label_3932c0;
        }
    }
    ctx->pc = 0x39324Cu;
label_39324c:
    // 0x39324c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x39324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_393250:
    // 0x393250: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x393250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_393254:
    // 0x393254: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x393254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_393258:
    // 0x393258: 0x40f809  jalr        $v0
label_39325c:
    if (ctx->pc == 0x39325Cu) {
        ctx->pc = 0x39325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393258u;
        // 0x39325c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393260u;
        goto label_393260;
    }
    ctx->pc = 0x393258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393260u);
        ctx->pc = 0x39325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393258u;
        // 0x39325c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393258u, 0x393260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393260u;
label_393260:
    // 0x393260: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x393260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_393264:
    // 0x393264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x393264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393268:
    // 0x393268: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x393268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39326c:
    // 0x39326c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x39326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_393270:
    // 0x393270: 0x40f809  jalr        $v0
label_393274:
    if (ctx->pc == 0x393274u) {
        ctx->pc = 0x393274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393270u;
        // 0x393274: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393278u;
        goto label_393278;
    }
    ctx->pc = 0x393270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393278u);
        ctx->pc = 0x393274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393270u;
        // 0x393274: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393270u, 0x393278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393278u;
label_393278:
    // 0x393278: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x393278u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_39327c:
    // 0x39327c: 0x10000010  b           . + 4 + (0x10 << 2)
label_393280:
    if (ctx->pc == 0x393280u) {
        ctx->pc = 0x393280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39327Cu;
        // 0x393280: 0x2e160001  sltiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x393284u;
        goto label_393284;
    }
    ctx->pc = 0x39327Cu;
    {
        const bool branch_taken_0x39327c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39327Cu;
        // 0x393280: 0x2e160001  sltiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39327c) {
            ctx->pc = 0x3932C0u;
            goto label_3932c0;
        }
    }
    ctx->pc = 0x393284u;
label_393284:
    // 0x393284: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x393284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_393288:
    // 0x393288: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x393288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_39328c:
    // 0x39328c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x39328cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_393290:
    // 0x393290: 0x40f809  jalr        $v0
label_393294:
    if (ctx->pc == 0x393294u) {
        ctx->pc = 0x393294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393290u;
        // 0x393294: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393298u;
        goto label_393298;
    }
    ctx->pc = 0x393290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393298u);
        ctx->pc = 0x393294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393290u;
        // 0x393294: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393290u, 0x393298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393298u;
label_393298:
    // 0x393298: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x393298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_39329c:
    // 0x39329c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39329cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3932a0:
    // 0x3932a0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3932a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3932a4:
    // 0x3932a4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3932a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3932a8:
    // 0x3932a8: 0x40f809  jalr        $v0
label_3932ac:
    if (ctx->pc == 0x3932ACu) {
        ctx->pc = 0x3932ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932A8u;
        // 0x3932ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3932B0u;
        goto label_3932b0;
    }
    ctx->pc = 0x3932A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3932B0u);
        ctx->pc = 0x3932ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932A8u;
        // 0x3932ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3932A8u, 0x3932B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3932B0u;
label_3932b0:
    // 0x3932b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3932b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3932b4:
    // 0x3932b4: 0xc1eb932  jal         func_7AE4C8
label_3932b8:
    if (ctx->pc == 0x3932B8u) {
        ctx->pc = 0x3932B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932B4u;
        // 0x3932b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3932BCu;
        goto label_3932bc;
    }
    ctx->pc = 0x3932B4u;
    SET_GPR_U32(ctx, 31, 0x3932BCu);
    ctx->pc = 0x3932B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3932B4u;
    // 0x3932b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3932B4u, 0x3932BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3932BCu;
label_3932bc:
    // 0x3932bc: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x3932bcu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3932c0:
    // 0x3932c0: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
label_3932c4:
    if (ctx->pc == 0x3932C4u) {
        ctx->pc = 0x3932C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932C0u;
        // 0x3932c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3932C8u;
        goto label_3932c8;
    }
    ctx->pc = 0x3932C0u;
    {
        const bool branch_taken_0x3932c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3932C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932C0u;
        // 0x3932c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3932c0) {
            ctx->pc = 0x3932D4u;
            goto label_3932d4;
        }
    }
    ctx->pc = 0x3932C8u;
label_3932c8:
    // 0x3932c8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x3932c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_3932cc:
    // 0x3932cc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
label_3932d0:
    if (ctx->pc == 0x3932D0u) {
        ctx->pc = 0x3932D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932CCu;
        // 0x3932d0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3932D4u;
        goto label_3932d4;
    }
    ctx->pc = 0x3932CCu;
    {
        const bool branch_taken_0x3932cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3932D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932CCu;
        // 0x3932d0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3932cc) {
            ctx->pc = 0x393218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_393218;
        }
    }
    ctx->pc = 0x3932D4u;
label_3932d4:
    // 0x3932d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3932d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3932d8:
    // 0x3932d8: 0xc0dde02  jal         func_377808
label_3932dc:
    if (ctx->pc == 0x3932DCu) {
        ctx->pc = 0x3932DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3932D8u;
        // 0x3932dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3932E0u;
        goto label_3932e0;
    }
    ctx->pc = 0x3932D8u;
    SET_GPR_U32(ctx, 31, 0x3932E0u);
    ctx->pc = 0x3932DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3932D8u;
    // 0x3932dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377808u, 0x3932D8u, 0x3932E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3932E0u;
label_3932e0:
    // 0x3932e0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3932e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3932e4:
    // 0x3932e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3932e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3932e8:
    // 0x3932e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3932e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3932ec:
    // 0x3932ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3932ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3932f0:
    // 0x3932f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3932f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3932f4:
    // 0x3932f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3932f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3932f8:
    // 0x3932f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3932f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3932fc:
    // 0x3932fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3932fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393300:
    // 0x393300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_393304:
    // 0x393304: 0x3e00008  jr          $ra
label_393308:
    if (ctx->pc == 0x393308u) {
        ctx->pc = 0x393308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393304u;
        // 0x393308: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39330Cu;
        goto label_39330c;
    }
    ctx->pc = 0x393304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393304u;
        // 0x393308: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39330Cu;
label_39330c:
    // 0x39330c: 0x0  nop
    ctx->pc = 0x39330cu;
    // NOP
}
