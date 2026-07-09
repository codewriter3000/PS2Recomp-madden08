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

// Function: sub_0079D168
// Address: 0x79d168 - 0x79d2e0
void sub_0079D168_0x79d168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079D168_0x79d168");
#endif

    switch (ctx->pc) {
        case 0x79d168u: goto label_79d168;
        case 0x79d16cu: goto label_79d16c;
        case 0x79d170u: goto label_79d170;
        case 0x79d174u: goto label_79d174;
        case 0x79d178u: goto label_79d178;
        case 0x79d17cu: goto label_79d17c;
        case 0x79d180u: goto label_79d180;
        case 0x79d184u: goto label_79d184;
        case 0x79d188u: goto label_79d188;
        case 0x79d18cu: goto label_79d18c;
        case 0x79d190u: goto label_79d190;
        case 0x79d194u: goto label_79d194;
        case 0x79d198u: goto label_79d198;
        case 0x79d19cu: goto label_79d19c;
        case 0x79d1a0u: goto label_79d1a0;
        case 0x79d1a4u: goto label_79d1a4;
        case 0x79d1a8u: goto label_79d1a8;
        case 0x79d1acu: goto label_79d1ac;
        case 0x79d1b0u: goto label_79d1b0;
        case 0x79d1b4u: goto label_79d1b4;
        case 0x79d1b8u: goto label_79d1b8;
        case 0x79d1bcu: goto label_79d1bc;
        case 0x79d1c0u: goto label_79d1c0;
        case 0x79d1c4u: goto label_79d1c4;
        case 0x79d1c8u: goto label_79d1c8;
        case 0x79d1ccu: goto label_79d1cc;
        case 0x79d1d0u: goto label_79d1d0;
        case 0x79d1d4u: goto label_79d1d4;
        case 0x79d1d8u: goto label_79d1d8;
        case 0x79d1dcu: goto label_79d1dc;
        case 0x79d1e0u: goto label_79d1e0;
        case 0x79d1e4u: goto label_79d1e4;
        case 0x79d1e8u: goto label_79d1e8;
        case 0x79d1ecu: goto label_79d1ec;
        case 0x79d1f0u: goto label_79d1f0;
        case 0x79d1f4u: goto label_79d1f4;
        case 0x79d1f8u: goto label_79d1f8;
        case 0x79d1fcu: goto label_79d1fc;
        case 0x79d200u: goto label_79d200;
        case 0x79d204u: goto label_79d204;
        case 0x79d208u: goto label_79d208;
        case 0x79d20cu: goto label_79d20c;
        case 0x79d210u: goto label_79d210;
        case 0x79d214u: goto label_79d214;
        case 0x79d218u: goto label_79d218;
        case 0x79d21cu: goto label_79d21c;
        case 0x79d220u: goto label_79d220;
        case 0x79d224u: goto label_79d224;
        case 0x79d228u: goto label_79d228;
        case 0x79d22cu: goto label_79d22c;
        case 0x79d230u: goto label_79d230;
        case 0x79d234u: goto label_79d234;
        case 0x79d238u: goto label_79d238;
        case 0x79d23cu: goto label_79d23c;
        case 0x79d240u: goto label_79d240;
        case 0x79d244u: goto label_79d244;
        case 0x79d248u: goto label_79d248;
        case 0x79d24cu: goto label_79d24c;
        case 0x79d250u: goto label_79d250;
        case 0x79d254u: goto label_79d254;
        case 0x79d258u: goto label_79d258;
        case 0x79d25cu: goto label_79d25c;
        case 0x79d260u: goto label_79d260;
        case 0x79d264u: goto label_79d264;
        case 0x79d268u: goto label_79d268;
        case 0x79d26cu: goto label_79d26c;
        case 0x79d270u: goto label_79d270;
        case 0x79d274u: goto label_79d274;
        case 0x79d278u: goto label_79d278;
        case 0x79d27cu: goto label_79d27c;
        case 0x79d280u: goto label_79d280;
        case 0x79d284u: goto label_79d284;
        case 0x79d288u: goto label_79d288;
        case 0x79d28cu: goto label_79d28c;
        case 0x79d290u: goto label_79d290;
        case 0x79d294u: goto label_79d294;
        case 0x79d298u: goto label_79d298;
        case 0x79d29cu: goto label_79d29c;
        case 0x79d2a0u: goto label_79d2a0;
        case 0x79d2a4u: goto label_79d2a4;
        case 0x79d2a8u: goto label_79d2a8;
        case 0x79d2acu: goto label_79d2ac;
        case 0x79d2b0u: goto label_79d2b0;
        case 0x79d2b4u: goto label_79d2b4;
        case 0x79d2b8u: goto label_79d2b8;
        case 0x79d2bcu: goto label_79d2bc;
        case 0x79d2c0u: goto label_79d2c0;
        case 0x79d2c4u: goto label_79d2c4;
        case 0x79d2c8u: goto label_79d2c8;
        case 0x79d2ccu: goto label_79d2cc;
        case 0x79d2d0u: goto label_79d2d0;
        case 0x79d2d4u: goto label_79d2d4;
        case 0x79d2d8u: goto label_79d2d8;
        case 0x79d2dcu: goto label_79d2dc;
        default: break;
    }

    ctx->pc = 0x79d168u;

label_79d168:
    // 0x79d168: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79d168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79d16c:
    // 0x79d16c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x79d16cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_79d170:
    // 0x79d170: 0x2442cb80  addiu       $v0, $v0, -0x3480
    ctx->pc = 0x79d170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953856));
label_79d174:
    // 0x79d174: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x79d174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_79d178:
    // 0x79d178: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x79d178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_79d17c:
    // 0x79d17c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x79d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_79d180:
    // 0x79d180: 0xa4800024  sh          $zero, 0x24($a0)
    ctx->pc = 0x79d180u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 0));
label_79d184:
    // 0x79d184: 0x24820034  addiu       $v0, $a0, 0x34
    ctx->pc = 0x79d184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
label_79d188:
    // 0x79d188: 0xa4800026  sh          $zero, 0x26($a0)
    ctx->pc = 0x79d188u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 0));
label_79d18c:
    // 0x79d18c: 0x0  nop
    ctx->pc = 0x79d18cu;
    // NOP
label_79d190:
    // 0x79d190: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79d190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_79d194:
    // 0x79d194: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x79d194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_79d198:
    // 0x79d198: 0x0  nop
    ctx->pc = 0x79d198u;
    // NOP
label_79d19c:
    // 0x79d19c: 0x0  nop
    ctx->pc = 0x79d19cu;
    // NOP
label_79d1a0:
    // 0x79d1a0: 0x0  nop
    ctx->pc = 0x79d1a0u;
    // NOP
label_79d1a4:
    // 0x79d1a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_79d1a8:
    if (ctx->pc == 0x79D1A8u) {
        ctx->pc = 0x79D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D1A4u;
        // 0x79d1a8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D1ACu;
        goto label_79d1ac;
    }
    ctx->pc = 0x79D1A4u;
    {
        const bool branch_taken_0x79d1a4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x79D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D1A4u;
        // 0x79d1a8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d1a4) {
            ctx->pc = 0x79D190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79d190;
        }
    }
    ctx->pc = 0x79D1ACu;
label_79d1ac:
    // 0x79d1ac: 0x3e00008  jr          $ra
label_79d1b0:
    if (ctx->pc == 0x79D1B0u) {
        ctx->pc = 0x79D1B4u;
        goto label_79d1b4;
    }
    ctx->pc = 0x79D1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D1B4u;
label_79d1b4:
    // 0x79d1b4: 0x0  nop
    ctx->pc = 0x79d1b4u;
    // NOP
label_79d1b8:
    // 0x79d1b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79d1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_79d1bc:
    // 0x79d1bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_79d1c0:
    // 0x79d1c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_79d1c4:
    // 0x79d1c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79d1c8:
    // 0x79d1c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x79d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_79d1cc:
    // 0x79d1cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79d1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79d1d0:
    // 0x79d1d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x79d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_79d1d4:
    // 0x79d1d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x79d1d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79d1d8:
    // 0x79d1d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_79d1dc:
    // 0x79d1dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79d1e0:
    // 0x79d1e0: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x79d1e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
label_79d1e4:
    // 0x79d1e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_79d1e8:
    if (ctx->pc == 0x79D1E8u) {
        ctx->pc = 0x79D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D1E4u;
        // 0x79d1e8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D1ECu;
        goto label_79d1ec;
    }
    ctx->pc = 0x79D1E4u;
    {
        const bool branch_taken_0x79d1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D1E4u;
        // 0x79d1e8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d1e4) {
            ctx->pc = 0x79D1F8u;
            goto label_79d1f8;
        }
    }
    ctx->pc = 0x79D1ECu;
label_79d1ec:
    // 0x79d1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d1f0:
    // 0x79d1f0: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x79d1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
label_79d1f4:
    // 0x79d1f4: 0xa6020026  sh          $v0, 0x26($s0)
    ctx->pc = 0x79d1f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 2));
label_79d1f8:
    // 0x79d1f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79d1fc:
    // 0x79d1fc: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x79d1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_79d200:
    // 0x79d200: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_79d204:
    if (ctx->pc == 0x79D204u) {
        ctx->pc = 0x79D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D200u;
        // 0x79d204: 0x138880  sll         $s1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D208u;
        goto label_79d208;
    }
    ctx->pc = 0x79D200u;
    {
        const bool branch_taken_0x79d200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D200u;
        // 0x79d204: 0x138880  sll         $s1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d200) {
            ctx->pc = 0x79D22Cu;
            goto label_79d22c;
        }
    }
    ctx->pc = 0x79D208u;
label_79d208:
    // 0x79d208: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79d208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d20c:
    // 0x79d20c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_79d210:
    if (ctx->pc == 0x79D210u) {
        ctx->pc = 0x79D214u;
        goto label_79d214;
    }
    ctx->pc = 0x79D20Cu;
    {
        const bool branch_taken_0x79d20c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79d20c) {
            ctx->pc = 0x79D21Cu;
            goto label_79d21c;
        }
    }
    ctx->pc = 0x79D214u;
label_79d214:
    // 0x79d214: 0xc1e4cba  jal         func_7932E8
label_79d218:
    if (ctx->pc == 0x79D218u) {
        ctx->pc = 0x79D21Cu;
        goto label_79d21c;
    }
    ctx->pc = 0x79D214u;
    SET_GPR_U32(ctx, 31, 0x79D21Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79D214u, 0x79D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D21Cu;
label_79d21c:
    // 0x79d21c: 0xc1e4c2c  jal         func_7930B0
label_79d220:
    if (ctx->pc == 0x79D220u) {
        ctx->pc = 0x79D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D21Cu;
        // 0x79d220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D224u;
        goto label_79d224;
    }
    ctx->pc = 0x79D21Cu;
    SET_GPR_U32(ctx, 31, 0x79D224u);
    ctx->pc = 0x79D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D21Cu;
    // 0x79d220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x79D21Cu, 0x79D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D224u;
label_79d224:
    // 0x79d224: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79d224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_79d228:
    // 0x79d228: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x79d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
label_79d22c:
    // 0x79d22c: 0x86020026  lh          $v0, 0x26($s0)
    ctx->pc = 0x79d22cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
label_79d230:
    // 0x79d230: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_79d234:
    if (ctx->pc == 0x79D234u) {
        ctx->pc = 0x79D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D230u;
        // 0x79d234: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D238u;
        goto label_79d238;
    }
    ctx->pc = 0x79D230u;
    {
        const bool branch_taken_0x79d230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D230u;
        // 0x79d234: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d230) {
            ctx->pc = 0x79D27Cu;
            goto label_79d27c;
        }
    }
    ctx->pc = 0x79D238u;
label_79d238:
    // 0x79d238: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79d238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79d23c:
    // 0x79d23c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79d23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79d240:
    // 0x79d240: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x79d240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79d244:
    // 0x79d244: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79d244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79d248:
    // 0x79d248: 0x40f809  jalr        $v0
label_79d24c:
    if (ctx->pc == 0x79D24Cu) {
        ctx->pc = 0x79D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D248u;
        // 0x79d24c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D250u;
        goto label_79d250;
    }
    ctx->pc = 0x79D248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79D250u);
        ctx->pc = 0x79D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D248u;
        // 0x79d24c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D248u, 0x79D250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79D250u;
label_79d250:
    // 0x79d250: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_79d254:
    if (ctx->pc == 0x79D254u) {
        ctx->pc = 0x79D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D250u;
        // 0x79d254: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D258u;
        goto label_79d258;
    }
    ctx->pc = 0x79D250u;
    {
        const bool branch_taken_0x79d250 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x79D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D250u;
        // 0x79d254: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d250) {
            ctx->pc = 0x79D298u;
            goto label_79d298;
        }
    }
    ctx->pc = 0x79D258u;
label_79d258:
    // 0x79d258: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x79d258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79d25c:
    // 0x79d25c: 0xc1e4b8a  jal         func_792E28
label_79d260:
    if (ctx->pc == 0x79D260u) {
        ctx->pc = 0x79D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D25Cu;
        // 0x79d260: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D264u;
        goto label_79d264;
    }
    ctx->pc = 0x79D25Cu;
    SET_GPR_U32(ctx, 31, 0x79D264u);
    ctx->pc = 0x79D260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D25Cu;
    // 0x79d260: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x79D25Cu, 0x79D264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D264u;
label_79d264:
    // 0x79d264: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79d264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d268:
    // 0x79d268: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x79d268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79d26c:
    // 0x79d26c: 0xc1e4b8a  jal         func_792E28
label_79d270:
    if (ctx->pc == 0x79D270u) {
        ctx->pc = 0x79D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D26Cu;
        // 0x79d270: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D274u;
        goto label_79d274;
    }
    ctx->pc = 0x79D26Cu;
    SET_GPR_U32(ctx, 31, 0x79D274u);
    ctx->pc = 0x79D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D26Cu;
    // 0x79d270: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x79D26Cu, 0x79D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D274u;
label_79d274:
    // 0x79d274: 0x10000007  b           . + 4 + (0x7 << 2)
label_79d278:
    if (ctx->pc == 0x79D278u) {
        ctx->pc = 0x79D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D274u;
        // 0x79d278: 0xa6000026  sh          $zero, 0x26($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D27Cu;
        goto label_79d27c;
    }
    ctx->pc = 0x79D274u;
    {
        const bool branch_taken_0x79d274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D274u;
        // 0x79d278: 0xa6000026  sh          $zero, 0x26($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d274) {
            ctx->pc = 0x79D294u;
            goto label_79d294;
        }
    }
    ctx->pc = 0x79D27Cu;
label_79d27c:
    // 0x79d27c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x79d27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79d280:
    // 0x79d280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79d280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79d284:
    // 0x79d284: 0xc1e4b8a  jal         func_792E28
label_79d288:
    if (ctx->pc == 0x79D288u) {
        ctx->pc = 0x79D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D284u;
        // 0x79d288: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D28Cu;
        goto label_79d28c;
    }
    ctx->pc = 0x79D284u;
    SET_GPR_U32(ctx, 31, 0x79D28Cu);
    ctx->pc = 0x79D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D284u;
    // 0x79d288: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x79D284u, 0x79D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D28Cu;
label_79d28c:
    // 0x79d28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x79d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d290:
    // 0x79d290: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x79d290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
label_79d294:
    // 0x79d294: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x79d294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79d298:
    // 0x79d298: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79d298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79d29c:
    // 0x79d29c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79d29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79d2a0:
    // 0x79d2a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79d2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79d2a4:
    // 0x79d2a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79d2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79d2a8:
    // 0x79d2a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x79d2a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79d2ac:
    // 0x79d2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d2b0:
    // 0x79d2b0: 0x3e00008  jr          $ra
label_79d2b4:
    if (ctx->pc == 0x79D2B4u) {
        ctx->pc = 0x79D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2B0u;
        // 0x79d2b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D2B8u;
        goto label_79d2b8;
    }
    ctx->pc = 0x79D2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2B0u;
        // 0x79d2b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D2B8u;
label_79d2b8:
    // 0x79d2b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79d2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79d2bc:
    // 0x79d2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79d2c0:
    // 0x79d2c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79d2c4:
    // 0x79d2c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_79d2c8:
    if (ctx->pc == 0x79D2C8u) {
        ctx->pc = 0x79D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2C4u;
        // 0x79d2c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D2CCu;
        goto label_79d2cc;
    }
    ctx->pc = 0x79D2C4u;
    {
        const bool branch_taken_0x79d2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2C4u;
        // 0x79d2c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d2c4) {
            ctx->pc = 0x79D2D8u;
            goto label_79d2d8;
        }
    }
    ctx->pc = 0x79D2CCu;
label_79d2cc:
    // 0x79d2cc: 0xc1e4cba  jal         func_7932E8
label_79d2d0:
    if (ctx->pc == 0x79D2D0u) {
        ctx->pc = 0x79D2D4u;
        goto label_79d2d4;
    }
    ctx->pc = 0x79D2CCu;
    SET_GPR_U32(ctx, 31, 0x79D2D4u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79D2CCu, 0x79D2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D2D4u;
label_79d2d4:
    // 0x79d2d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79d2d8:
    // 0x79d2d8: 0x3e00008  jr          $ra
label_79d2dc:
    if (ctx->pc == 0x79D2DCu) {
        ctx->pc = 0x79D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2D8u;
        // 0x79d2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D2E0u;
        goto label_fallthrough_0x79d2d8;
    }
    ctx->pc = 0x79D2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D2D8u;
        // 0x79d2dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79d2d8:
    ctx->pc = 0x79D2E0u;
}
