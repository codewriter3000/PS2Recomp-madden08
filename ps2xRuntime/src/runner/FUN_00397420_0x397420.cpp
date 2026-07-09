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

// Function: FUN_00397420
// Address: 0x397420 - 0x397528
void FUN_00397420_0x397420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397420_0x397420");
#endif

    switch (ctx->pc) {
        case 0x397420u: goto label_397420;
        case 0x397424u: goto label_397424;
        case 0x397428u: goto label_397428;
        case 0x39742cu: goto label_39742c;
        case 0x397430u: goto label_397430;
        case 0x397434u: goto label_397434;
        case 0x397438u: goto label_397438;
        case 0x39743cu: goto label_39743c;
        case 0x397440u: goto label_397440;
        case 0x397444u: goto label_397444;
        case 0x397448u: goto label_397448;
        case 0x39744cu: goto label_39744c;
        case 0x397450u: goto label_397450;
        case 0x397454u: goto label_397454;
        case 0x397458u: goto label_397458;
        case 0x39745cu: goto label_39745c;
        case 0x397460u: goto label_397460;
        case 0x397464u: goto label_397464;
        case 0x397468u: goto label_397468;
        case 0x39746cu: goto label_39746c;
        case 0x397470u: goto label_397470;
        case 0x397474u: goto label_397474;
        case 0x397478u: goto label_397478;
        case 0x39747cu: goto label_39747c;
        case 0x397480u: goto label_397480;
        case 0x397484u: goto label_397484;
        case 0x397488u: goto label_397488;
        case 0x39748cu: goto label_39748c;
        case 0x397490u: goto label_397490;
        case 0x397494u: goto label_397494;
        case 0x397498u: goto label_397498;
        case 0x39749cu: goto label_39749c;
        case 0x3974a0u: goto label_3974a0;
        case 0x3974a4u: goto label_3974a4;
        case 0x3974a8u: goto label_3974a8;
        case 0x3974acu: goto label_3974ac;
        case 0x3974b0u: goto label_3974b0;
        case 0x3974b4u: goto label_3974b4;
        case 0x3974b8u: goto label_3974b8;
        case 0x3974bcu: goto label_3974bc;
        case 0x3974c0u: goto label_3974c0;
        case 0x3974c4u: goto label_3974c4;
        case 0x3974c8u: goto label_3974c8;
        case 0x3974ccu: goto label_3974cc;
        case 0x3974d0u: goto label_3974d0;
        case 0x3974d4u: goto label_3974d4;
        case 0x3974d8u: goto label_3974d8;
        case 0x3974dcu: goto label_3974dc;
        case 0x3974e0u: goto label_3974e0;
        case 0x3974e4u: goto label_3974e4;
        case 0x3974e8u: goto label_3974e8;
        case 0x3974ecu: goto label_3974ec;
        case 0x3974f0u: goto label_3974f0;
        case 0x3974f4u: goto label_3974f4;
        case 0x3974f8u: goto label_3974f8;
        case 0x3974fcu: goto label_3974fc;
        case 0x397500u: goto label_397500;
        case 0x397504u: goto label_397504;
        case 0x397508u: goto label_397508;
        case 0x39750cu: goto label_39750c;
        case 0x397510u: goto label_397510;
        case 0x397514u: goto label_397514;
        case 0x397518u: goto label_397518;
        case 0x39751cu: goto label_39751c;
        case 0x397520u: goto label_397520;
        case 0x397524u: goto label_397524;
        default: break;
    }

    ctx->pc = 0x397420u;

label_397420:
    // 0x397420: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x397420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_397424:
    // 0x397424: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x397424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_397428:
    // 0x397428: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x397428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_39742c:
    // 0x39742c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39742cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_397430:
    // 0x397430: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x397430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_397434:
    // 0x397434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x397434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_397438:
    // 0x397438: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x397438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_39743c:
    // 0x39743c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x39743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397440:
    // 0x397440: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x397440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_397444:
    // 0x397444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x397444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_397448:
    // 0x397448: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x397448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_39744c:
    // 0x39744c: 0xc1eb53a  jal         func_7AD4E8
label_397450:
    if (ctx->pc == 0x397450u) {
        ctx->pc = 0x397450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39744Cu;
        // 0x397450: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397454u;
        goto label_397454;
    }
    ctx->pc = 0x39744Cu;
    SET_GPR_U32(ctx, 31, 0x397454u);
    ctx->pc = 0x397450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39744Cu;
    // 0x397450: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39744Cu, 0x397454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397454u;
label_397454:
    // 0x397454: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x397454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_397458:
    // 0x397458: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x397458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_39745c:
    // 0x39745c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39745cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_397460:
    // 0x397460: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x397460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_397464:
    // 0x397464: 0x40f809  jalr        $v0
label_397468:
    if (ctx->pc == 0x397468u) {
        ctx->pc = 0x397468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397464u;
        // 0x397468: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39746Cu;
        goto label_39746c;
    }
    ctx->pc = 0x397464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39746Cu);
        ctx->pc = 0x397468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397464u;
        // 0x397468: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397464u, 0x39746Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39746Cu;
label_39746c:
    // 0x39746c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x39746cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_397470:
    // 0x397470: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x397470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_397474:
    // 0x397474: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x397474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_397478:
    // 0x397478: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x397478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39747c:
    // 0x39747c: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x39747cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_397480:
    // 0x397480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x397480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_397484:
    // 0x397484: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x397484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_397488:
    // 0x397488: 0x60f809  jalr        $v1
label_39748c:
    if (ctx->pc == 0x39748Cu) {
        ctx->pc = 0x39748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397488u;
        // 0x39748c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397490u;
        goto label_397490;
    }
    ctx->pc = 0x397488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x397490u);
        ctx->pc = 0x39748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397488u;
        // 0x39748c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397488u, 0x397490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397490u;
label_397490:
    // 0x397490: 0xc1eba78  jal         func_7AE9E0
label_397494:
    if (ctx->pc == 0x397494u) {
        ctx->pc = 0x397494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397490u;
        // 0x397494: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397498u;
        goto label_397498;
    }
    ctx->pc = 0x397490u;
    SET_GPR_U32(ctx, 31, 0x397498u);
    ctx->pc = 0x397494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397490u;
    // 0x397494: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x397490u, 0x397498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397498u;
label_397498:
    // 0x397498: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x397498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_39749c:
    // 0x39749c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39749cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3974a0:
    // 0x3974a0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3974a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3974a4:
    // 0x3974a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3974a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3974a8:
    // 0x3974a8: 0xc1eb53a  jal         func_7AD4E8
label_3974ac:
    if (ctx->pc == 0x3974ACu) {
        ctx->pc = 0x3974ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974A8u;
        // 0x3974ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974B0u;
        goto label_3974b0;
    }
    ctx->pc = 0x3974A8u;
    SET_GPR_U32(ctx, 31, 0x3974B0u);
    ctx->pc = 0x3974ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3974A8u;
    // 0x3974ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3974A8u, 0x3974B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3974B0u;
label_3974b0:
    // 0x3974b0: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3974b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3974b4:
    // 0x3974b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3974b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3974b8:
    // 0x3974b8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3974b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3974bc:
    // 0x3974bc: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3974bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3974c0:
    // 0x3974c0: 0x40f809  jalr        $v0
label_3974c4:
    if (ctx->pc == 0x3974C4u) {
        ctx->pc = 0x3974C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974C0u;
        // 0x3974c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974C8u;
        goto label_3974c8;
    }
    ctx->pc = 0x3974C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3974C8u);
        ctx->pc = 0x3974C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974C0u;
        // 0x3974c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3974C0u, 0x3974C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3974C8u;
label_3974c8:
    // 0x3974c8: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3974c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3974cc:
    // 0x3974cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3974ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3974d0:
    // 0x3974d0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3974d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3974d4:
    // 0x3974d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3974d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3974d8:
    // 0x3974d8: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3974d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3974dc:
    // 0x3974dc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3974dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3974e0:
    // 0x3974e0: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x3974e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3974e4:
    // 0x3974e4: 0x60f809  jalr        $v1
label_3974e8:
    if (ctx->pc == 0x3974E8u) {
        ctx->pc = 0x3974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974E4u;
        // 0x3974e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974ECu;
        goto label_3974ec;
    }
    ctx->pc = 0x3974E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3974ECu);
        ctx->pc = 0x3974E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974E4u;
        // 0x3974e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3974E4u, 0x3974ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3974ECu;
label_3974ec:
    // 0x3974ec: 0xc1eba78  jal         func_7AE9E0
label_3974f0:
    if (ctx->pc == 0x3974F0u) {
        ctx->pc = 0x3974F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3974ECu;
        // 0x3974f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3974F4u;
        goto label_3974f4;
    }
    ctx->pc = 0x3974ECu;
    SET_GPR_U32(ctx, 31, 0x3974F4u);
    ctx->pc = 0x3974F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3974ECu;
    // 0x3974f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3974ECu, 0x3974F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3974F4u;
label_3974f4:
    // 0x3974f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3974f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3974f8:
    // 0x3974f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3974f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3974fc:
    // 0x3974fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3974fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_397500:
    // 0x397500: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_397504:
    if (ctx->pc == 0x397504u) {
        ctx->pc = 0x397504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397500u;
        // 0x397504: 0x931023  subu        $v0, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397508u;
        goto label_397508;
    }
    ctx->pc = 0x397500u;
    {
        const bool branch_taken_0x397500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x397504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397500u;
        // 0x397504: 0x931023  subu        $v0, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x397500) {
            ctx->pc = 0x39750Cu;
            goto label_39750c;
        }
    }
    ctx->pc = 0x397508u;
label_397508:
    // 0x397508: 0x2641023  subu        $v0, $s3, $a0
    ctx->pc = 0x397508u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_39750c:
    // 0x39750c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x39750cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_397510:
    // 0x397510: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x397510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_397514:
    // 0x397514: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x397514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_397518:
    // 0x397518: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x397518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_39751c:
    // 0x39751c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x39751cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_397520:
    // 0x397520: 0x3e00008  jr          $ra
label_397524:
    if (ctx->pc == 0x397524u) {
        ctx->pc = 0x397524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397520u;
        // 0x397524: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397528u;
        goto label_fallthrough_0x397520;
    }
    ctx->pc = 0x397520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397520u;
        // 0x397524: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x397520:
    ctx->pc = 0x397528u;
}
