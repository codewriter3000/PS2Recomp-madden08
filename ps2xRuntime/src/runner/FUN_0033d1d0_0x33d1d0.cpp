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

// Function: FUN_0033d1d0
// Address: 0x33d1d0 - 0x33d288
void FUN_0033d1d0_0x33d1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d1d0_0x33d1d0");
#endif

    switch (ctx->pc) {
        case 0x33d1d0u: goto label_33d1d0;
        case 0x33d1d4u: goto label_33d1d4;
        case 0x33d1d8u: goto label_33d1d8;
        case 0x33d1dcu: goto label_33d1dc;
        case 0x33d1e0u: goto label_33d1e0;
        case 0x33d1e4u: goto label_33d1e4;
        case 0x33d1e8u: goto label_33d1e8;
        case 0x33d1ecu: goto label_33d1ec;
        case 0x33d1f0u: goto label_33d1f0;
        case 0x33d1f4u: goto label_33d1f4;
        case 0x33d1f8u: goto label_33d1f8;
        case 0x33d1fcu: goto label_33d1fc;
        case 0x33d200u: goto label_33d200;
        case 0x33d204u: goto label_33d204;
        case 0x33d208u: goto label_33d208;
        case 0x33d20cu: goto label_33d20c;
        case 0x33d210u: goto label_33d210;
        case 0x33d214u: goto label_33d214;
        case 0x33d218u: goto label_33d218;
        case 0x33d21cu: goto label_33d21c;
        case 0x33d220u: goto label_33d220;
        case 0x33d224u: goto label_33d224;
        case 0x33d228u: goto label_33d228;
        case 0x33d22cu: goto label_33d22c;
        case 0x33d230u: goto label_33d230;
        case 0x33d234u: goto label_33d234;
        case 0x33d238u: goto label_33d238;
        case 0x33d23cu: goto label_33d23c;
        case 0x33d240u: goto label_33d240;
        case 0x33d244u: goto label_33d244;
        case 0x33d248u: goto label_33d248;
        case 0x33d24cu: goto label_33d24c;
        case 0x33d250u: goto label_33d250;
        case 0x33d254u: goto label_33d254;
        case 0x33d258u: goto label_33d258;
        case 0x33d25cu: goto label_33d25c;
        case 0x33d260u: goto label_33d260;
        case 0x33d264u: goto label_33d264;
        case 0x33d268u: goto label_33d268;
        case 0x33d26cu: goto label_33d26c;
        case 0x33d270u: goto label_33d270;
        case 0x33d274u: goto label_33d274;
        case 0x33d278u: goto label_33d278;
        case 0x33d27cu: goto label_33d27c;
        case 0x33d280u: goto label_33d280;
        case 0x33d284u: goto label_33d284;
        default: break;
    }

    ctx->pc = 0x33d1d0u;

label_33d1d0:
    // 0x33d1d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d1d4:
    // 0x33d1d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d1d8:
    // 0x33d1d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d1dc:
    // 0x33d1dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33d1e0:
    // 0x33d1e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d1e4:
    // 0x33d1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d1e8:
    // 0x33d1e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d1e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d1ec:
    // 0x33d1ec: 0x26300924  addiu       $s0, $s1, 0x924
    ctx->pc = 0x33d1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2340));
label_33d1f0:
    // 0x33d1f0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d1f4:
    // 0x33d1f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d1f8:
    // 0x33d1f8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d1f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d1fc:
    // 0x33d1fc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d200:
    // 0x33d200: 0x60f809  jalr        $v1
label_33d204:
    if (ctx->pc == 0x33D204u) {
        ctx->pc = 0x33D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D200u;
        // 0x33d204: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D208u;
        goto label_33d208;
    }
    ctx->pc = 0x33D200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D208u);
        ctx->pc = 0x33D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D200u;
        // 0x33d204: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D200u, 0x33D208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D208u;
label_33d208:
    // 0x33d208: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d20c:
    // 0x33d20c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d210:
    // 0x33d210: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d214:
    // 0x33d214: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d218:
    // 0x33d218: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d21c:
    // 0x33d21c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d220:
    // 0x33d220: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d220u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d224:
    // 0x33d224: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d228:
    // 0x33d228: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d22c:
    // 0x33d22c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d230:
    // 0x33d230: 0xc0cf69c  jal         func_33DA70
label_33d234:
    if (ctx->pc == 0x33D234u) {
        ctx->pc = 0x33D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D230u;
        // 0x33d234: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D238u;
        goto label_33d238;
    }
    ctx->pc = 0x33D230u;
    SET_GPR_U32(ctx, 31, 0x33D238u);
    ctx->pc = 0x33D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D230u;
    // 0x33d234: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D230u, 0x33D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D238u;
label_33d238:
    // 0x33d238: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d23c:
    // 0x33d23c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d240:
    // 0x33d240: 0x8e260924  lw          $a2, 0x924($s1)
    ctx->pc = 0x33d240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2340)));
label_33d244:
    // 0x33d244: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d248:
    // 0x33d248: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d24c:
    // 0x33d24c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d250:
    // 0x33d250: 0x60f809  jalr        $v1
label_33d254:
    if (ctx->pc == 0x33D254u) {
        ctx->pc = 0x33D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D250u;
        // 0x33d254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D258u;
        goto label_33d258;
    }
    ctx->pc = 0x33D250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D258u);
        ctx->pc = 0x33D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D250u;
        // 0x33d254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D250u, 0x33D258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D258u;
label_33d258:
    // 0x33d258: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d25c:
    // 0x33d25c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d260:
    // 0x33d260: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d264:
    // 0x33d264: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d268:
    // 0x33d268: 0x60f809  jalr        $v1
label_33d26c:
    if (ctx->pc == 0x33D26Cu) {
        ctx->pc = 0x33D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D268u;
        // 0x33d26c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D270u;
        goto label_33d270;
    }
    ctx->pc = 0x33D268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D270u);
        ctx->pc = 0x33D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D268u;
        // 0x33d26c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D268u, 0x33D270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D270u;
label_33d270:
    // 0x33d270: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33d270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d274:
    // 0x33d274: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33d274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d278:
    // 0x33d278: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33d278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d27c:
    // 0x33d27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d280:
    // 0x33d280: 0x3e00008  jr          $ra
label_33d284:
    if (ctx->pc == 0x33D284u) {
        ctx->pc = 0x33D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D280u;
        // 0x33d284: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D288u;
        goto label_fallthrough_0x33d280;
    }
    ctx->pc = 0x33D280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D280u;
        // 0x33d284: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d280:
    ctx->pc = 0x33D288u;
}
