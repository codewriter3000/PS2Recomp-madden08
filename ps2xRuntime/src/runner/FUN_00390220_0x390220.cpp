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

// Function: FUN_00390220
// Address: 0x390220 - 0x390310
void FUN_00390220_0x390220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390220_0x390220");
#endif

    switch (ctx->pc) {
        case 0x390220u: goto label_390220;
        case 0x390224u: goto label_390224;
        case 0x390228u: goto label_390228;
        case 0x39022cu: goto label_39022c;
        case 0x390230u: goto label_390230;
        case 0x390234u: goto label_390234;
        case 0x390238u: goto label_390238;
        case 0x39023cu: goto label_39023c;
        case 0x390240u: goto label_390240;
        case 0x390244u: goto label_390244;
        case 0x390248u: goto label_390248;
        case 0x39024cu: goto label_39024c;
        case 0x390250u: goto label_390250;
        case 0x390254u: goto label_390254;
        case 0x390258u: goto label_390258;
        case 0x39025cu: goto label_39025c;
        case 0x390260u: goto label_390260;
        case 0x390264u: goto label_390264;
        case 0x390268u: goto label_390268;
        case 0x39026cu: goto label_39026c;
        case 0x390270u: goto label_390270;
        case 0x390274u: goto label_390274;
        case 0x390278u: goto label_390278;
        case 0x39027cu: goto label_39027c;
        case 0x390280u: goto label_390280;
        case 0x390284u: goto label_390284;
        case 0x390288u: goto label_390288;
        case 0x39028cu: goto label_39028c;
        case 0x390290u: goto label_390290;
        case 0x390294u: goto label_390294;
        case 0x390298u: goto label_390298;
        case 0x39029cu: goto label_39029c;
        case 0x3902a0u: goto label_3902a0;
        case 0x3902a4u: goto label_3902a4;
        case 0x3902a8u: goto label_3902a8;
        case 0x3902acu: goto label_3902ac;
        case 0x3902b0u: goto label_3902b0;
        case 0x3902b4u: goto label_3902b4;
        case 0x3902b8u: goto label_3902b8;
        case 0x3902bcu: goto label_3902bc;
        case 0x3902c0u: goto label_3902c0;
        case 0x3902c4u: goto label_3902c4;
        case 0x3902c8u: goto label_3902c8;
        case 0x3902ccu: goto label_3902cc;
        case 0x3902d0u: goto label_3902d0;
        case 0x3902d4u: goto label_3902d4;
        case 0x3902d8u: goto label_3902d8;
        case 0x3902dcu: goto label_3902dc;
        case 0x3902e0u: goto label_3902e0;
        case 0x3902e4u: goto label_3902e4;
        case 0x3902e8u: goto label_3902e8;
        case 0x3902ecu: goto label_3902ec;
        case 0x3902f0u: goto label_3902f0;
        case 0x3902f4u: goto label_3902f4;
        case 0x3902f8u: goto label_3902f8;
        case 0x3902fcu: goto label_3902fc;
        case 0x390300u: goto label_390300;
        case 0x390304u: goto label_390304;
        case 0x390308u: goto label_390308;
        case 0x39030cu: goto label_39030c;
        default: break;
    }

    ctx->pc = 0x390220u;

label_390220:
    // 0x390220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_390224:
    // 0x390224: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_390228:
    // 0x390228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39022c:
    // 0x39022c: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x39022cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_390230:
    // 0x390230: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x390230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_390234:
    // 0x390234: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x390234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_390238:
    // 0x390238: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x390238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_39023c:
    // 0x39023c: 0x40f809  jalr        $v0
label_390240:
    if (ctx->pc == 0x390240u) {
        ctx->pc = 0x390240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39023Cu;
        // 0x390240: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390244u;
        goto label_390244;
    }
    ctx->pc = 0x39023Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390244u);
        ctx->pc = 0x390240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39023Cu;
        // 0x390240: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39023Cu, 0x390244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390244u;
label_390244:
    // 0x390244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390248:
    // 0x390248: 0x8f8629b8  lw          $a2, 0x29B8($gp)
    ctx->pc = 0x390248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_39024c:
    // 0x39024c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39024cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_390250:
    // 0x390250: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x390250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_390254:
    // 0x390254: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x390254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_390258:
    // 0x390258: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x390258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39025c:
    // 0x39025c: 0x40f809  jalr        $v0
label_390260:
    if (ctx->pc == 0x390260u) {
        ctx->pc = 0x390260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39025Cu;
        // 0x390260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390264u;
        goto label_390264;
    }
    ctx->pc = 0x39025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390264u);
        ctx->pc = 0x390260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39025Cu;
        // 0x390260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39025Cu, 0x390264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390264u;
label_390264:
    // 0x390264: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x390264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_390268:
    // 0x390268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x390268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39026c:
    // 0x39026c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39026cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_390270:
    // 0x390270: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x390270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_390274:
    // 0x390274: 0x40f809  jalr        $v0
label_390278:
    if (ctx->pc == 0x390278u) {
        ctx->pc = 0x390278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390274u;
        // 0x390278: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39027Cu;
        goto label_39027c;
    }
    ctx->pc = 0x390274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39027Cu);
        ctx->pc = 0x390278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390274u;
        // 0x390278: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390274u, 0x39027Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39027Cu;
label_39027c:
    // 0x39027c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_390280:
    // 0x390280: 0x8f8629bc  lw          $a2, 0x29BC($gp)
    ctx->pc = 0x390280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_390284:
    // 0x390284: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x390284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_390288:
    // 0x390288: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x390288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39028c:
    // 0x39028c: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x39028cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_390290:
    // 0x390290: 0x40f809  jalr        $v0
label_390294:
    if (ctx->pc == 0x390294u) {
        ctx->pc = 0x390294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390290u;
        // 0x390294: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390298u;
        goto label_390298;
    }
    ctx->pc = 0x390290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390298u);
        ctx->pc = 0x390294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390290u;
        // 0x390294: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390290u, 0x390298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390298u;
label_390298:
    // 0x390298: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x390298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39029c:
    // 0x39029c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39029cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3902a0:
    // 0x3902a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3902a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3902a4:
    // 0x3902a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3902a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3902a8:
    // 0x3902a8: 0x40f809  jalr        $v0
label_3902ac:
    if (ctx->pc == 0x3902ACu) {
        ctx->pc = 0x3902ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902A8u;
        // 0x3902ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3902B0u;
        goto label_3902b0;
    }
    ctx->pc = 0x3902A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3902B0u);
        ctx->pc = 0x3902ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902A8u;
        // 0x3902ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3902A8u, 0x3902B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3902B0u;
label_3902b0:
    // 0x3902b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3902b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3902b4:
    // 0x3902b4: 0x8f8629c0  lw          $a2, 0x29C0($gp)
    ctx->pc = 0x3902b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_3902b8:
    // 0x3902b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3902b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3902bc:
    // 0x3902bc: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x3902bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_3902c0:
    // 0x3902c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3902c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3902c4:
    // 0x3902c4: 0x40f809  jalr        $v0
label_3902c8:
    if (ctx->pc == 0x3902C8u) {
        ctx->pc = 0x3902C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902C4u;
        // 0x3902c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3902CCu;
        goto label_3902cc;
    }
    ctx->pc = 0x3902C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3902CCu);
        ctx->pc = 0x3902C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902C4u;
        // 0x3902c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3902C4u, 0x3902CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3902CCu;
label_3902cc:
    // 0x3902cc: 0xc0d88d8  jal         func_362360
label_3902d0:
    if (ctx->pc == 0x3902D0u) {
        ctx->pc = 0x3902D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902CCu;
        // 0x3902d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3902D4u;
        goto label_3902d4;
    }
    ctx->pc = 0x3902CCu;
    SET_GPR_U32(ctx, 31, 0x3902D4u);
    ctx->pc = 0x3902D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3902CCu;
    // 0x3902d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362360u, 0x3902CCu, 0x3902D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3902D4u;
label_3902d4:
    // 0x3902d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3902d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3902d8:
    // 0x3902d8: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x3902d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_3902dc:
    // 0x3902dc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3902dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3902e0:
    // 0x3902e0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3902e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3902e4:
    // 0x3902e4: 0x40f809  jalr        $v0
label_3902e8:
    if (ctx->pc == 0x3902E8u) {
        ctx->pc = 0x3902E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902E4u;
        // 0x3902e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3902ECu;
        goto label_3902ec;
    }
    ctx->pc = 0x3902E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3902ECu);
        ctx->pc = 0x3902E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902E4u;
        // 0x3902e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3902E4u, 0x3902ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3902ECu;
label_3902ec:
    // 0x3902ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3902ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3902f0:
    // 0x3902f0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3902f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3902f4:
    // 0x3902f4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3902f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3902f8:
    // 0x3902f8: 0xa0f809  jalr        $a1
label_3902fc:
    if (ctx->pc == 0x3902FCu) {
        ctx->pc = 0x3902FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902F8u;
        // 0x3902fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390300u;
        goto label_390300;
    }
    ctx->pc = 0x3902F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390300u);
        ctx->pc = 0x3902FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3902F8u;
        // 0x3902fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3902F8u, 0x390300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390300u;
label_390300:
    // 0x390300: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390304:
    // 0x390304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390308:
    // 0x390308: 0x3e00008  jr          $ra
label_39030c:
    if (ctx->pc == 0x39030Cu) {
        ctx->pc = 0x39030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390308u;
        // 0x39030c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390310u;
        goto label_fallthrough_0x390308;
    }
    ctx->pc = 0x390308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390308u;
        // 0x39030c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390308:
    ctx->pc = 0x390310u;
}
