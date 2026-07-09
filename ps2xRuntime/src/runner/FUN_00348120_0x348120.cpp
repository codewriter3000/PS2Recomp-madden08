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

// Function: FUN_00348120
// Address: 0x348120 - 0x348238
void FUN_00348120_0x348120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348120_0x348120");
#endif

    switch (ctx->pc) {
        case 0x348120u: goto label_348120;
        case 0x348124u: goto label_348124;
        case 0x348128u: goto label_348128;
        case 0x34812cu: goto label_34812c;
        case 0x348130u: goto label_348130;
        case 0x348134u: goto label_348134;
        case 0x348138u: goto label_348138;
        case 0x34813cu: goto label_34813c;
        case 0x348140u: goto label_348140;
        case 0x348144u: goto label_348144;
        case 0x348148u: goto label_348148;
        case 0x34814cu: goto label_34814c;
        case 0x348150u: goto label_348150;
        case 0x348154u: goto label_348154;
        case 0x348158u: goto label_348158;
        case 0x34815cu: goto label_34815c;
        case 0x348160u: goto label_348160;
        case 0x348164u: goto label_348164;
        case 0x348168u: goto label_348168;
        case 0x34816cu: goto label_34816c;
        case 0x348170u: goto label_348170;
        case 0x348174u: goto label_348174;
        case 0x348178u: goto label_348178;
        case 0x34817cu: goto label_34817c;
        case 0x348180u: goto label_348180;
        case 0x348184u: goto label_348184;
        case 0x348188u: goto label_348188;
        case 0x34818cu: goto label_34818c;
        case 0x348190u: goto label_348190;
        case 0x348194u: goto label_348194;
        case 0x348198u: goto label_348198;
        case 0x34819cu: goto label_34819c;
        case 0x3481a0u: goto label_3481a0;
        case 0x3481a4u: goto label_3481a4;
        case 0x3481a8u: goto label_3481a8;
        case 0x3481acu: goto label_3481ac;
        case 0x3481b0u: goto label_3481b0;
        case 0x3481b4u: goto label_3481b4;
        case 0x3481b8u: goto label_3481b8;
        case 0x3481bcu: goto label_3481bc;
        case 0x3481c0u: goto label_3481c0;
        case 0x3481c4u: goto label_3481c4;
        case 0x3481c8u: goto label_3481c8;
        case 0x3481ccu: goto label_3481cc;
        case 0x3481d0u: goto label_3481d0;
        case 0x3481d4u: goto label_3481d4;
        case 0x3481d8u: goto label_3481d8;
        case 0x3481dcu: goto label_3481dc;
        case 0x3481e0u: goto label_3481e0;
        case 0x3481e4u: goto label_3481e4;
        case 0x3481e8u: goto label_3481e8;
        case 0x3481ecu: goto label_3481ec;
        case 0x3481f0u: goto label_3481f0;
        case 0x3481f4u: goto label_3481f4;
        case 0x3481f8u: goto label_3481f8;
        case 0x3481fcu: goto label_3481fc;
        case 0x348200u: goto label_348200;
        case 0x348204u: goto label_348204;
        case 0x348208u: goto label_348208;
        case 0x34820cu: goto label_34820c;
        case 0x348210u: goto label_348210;
        case 0x348214u: goto label_348214;
        case 0x348218u: goto label_348218;
        case 0x34821cu: goto label_34821c;
        case 0x348220u: goto label_348220;
        case 0x348224u: goto label_348224;
        case 0x348228u: goto label_348228;
        case 0x34822cu: goto label_34822c;
        case 0x348230u: goto label_348230;
        case 0x348234u: goto label_348234;
        default: break;
    }

    ctx->pc = 0x348120u;

label_348120:
    // 0x348120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348124:
    // 0x348124: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348128:
    // 0x348128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34812c:
    // 0x34812c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348130:
    // 0x348130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348134:
    // 0x348134: 0xc117230  jal         func_45C8C0
label_348138:
    if (ctx->pc == 0x348138u) {
        ctx->pc = 0x348138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348134u;
        // 0x348138: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34813Cu;
        goto label_34813c;
    }
    ctx->pc = 0x348134u;
    SET_GPR_U32(ctx, 31, 0x34813Cu);
    ctx->pc = 0x348138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348134u;
    // 0x348138: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x348134u, 0x34813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34813Cu;
label_34813c:
    // 0x34813c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_348140:
    // 0x348140: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348144:
    // 0x348144: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x348144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348148:
    // 0x348148: 0xa0f809  jalr        $a1
label_34814c:
    if (ctx->pc == 0x34814Cu) {
        ctx->pc = 0x34814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348148u;
        // 0x34814c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348150u;
        goto label_348150;
    }
    ctx->pc = 0x348148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348150u);
        ctx->pc = 0x34814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348148u;
        // 0x34814c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348148u, 0x348150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348150u;
label_348150:
    // 0x348150: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_348154:
    if (ctx->pc == 0x348154u) {
        ctx->pc = 0x348154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348150u;
        // 0x348154: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348158u;
        goto label_348158;
    }
    ctx->pc = 0x348150u;
    {
        const bool branch_taken_0x348150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348150u;
        // 0x348154: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348150) {
            ctx->pc = 0x348160u;
            goto label_348160;
        }
    }
    ctx->pc = 0x348158u;
label_348158:
    // 0x348158: 0x10000031  b           . + 4 + (0x31 << 2)
label_34815c:
    if (ctx->pc == 0x34815Cu) {
        ctx->pc = 0x34815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348158u;
        // 0x34815c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348160u;
        goto label_348160;
    }
    ctx->pc = 0x348158u;
    {
        const bool branch_taken_0x348158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348158u;
        // 0x34815c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348158) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348160u;
label_348160:
    // 0x348160: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348164:
    // 0x348164: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x348164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_348168:
    // 0x348168: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x348168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34816c:
    // 0x34816c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_348170:
    // 0x348170: 0x40f809  jalr        $v0
label_348174:
    if (ctx->pc == 0x348174u) {
        ctx->pc = 0x348174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348170u;
        // 0x348174: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348178u;
        goto label_348178;
    }
    ctx->pc = 0x348170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348178u);
        ctx->pc = 0x348174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348170u;
        // 0x348174: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348170u, 0x348178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348178u;
label_348178:
    // 0x348178: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34817c:
    // 0x34817c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34817cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348180:
    // 0x348180: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348184:
    // 0x348184: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348188:
    // 0x348188: 0x40f809  jalr        $v0
label_34818c:
    if (ctx->pc == 0x34818Cu) {
        ctx->pc = 0x34818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348188u;
        // 0x34818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348190u;
        goto label_348190;
    }
    ctx->pc = 0x348188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348190u);
        ctx->pc = 0x34818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348188u;
        // 0x34818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348188u, 0x348190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348190u;
label_348190:
    // 0x348190: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_348194:
    if (ctx->pc == 0x348194u) {
        ctx->pc = 0x348194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348190u;
        // 0x348194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348198u;
        goto label_348198;
    }
    ctx->pc = 0x348190u;
    {
        const bool branch_taken_0x348190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348190u;
        // 0x348194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348190) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348198u;
label_348198:
    // 0x348198: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34819c:
    // 0x34819c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x34819cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3481a0:
    // 0x3481a0: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x3481a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3481a4:
    // 0x3481a4: 0x40f809  jalr        $v0
label_3481a8:
    if (ctx->pc == 0x3481A8u) {
        ctx->pc = 0x3481A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481A4u;
        // 0x3481a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481ACu;
        goto label_3481ac;
    }
    ctx->pc = 0x3481A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481ACu);
        ctx->pc = 0x3481A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481A4u;
        // 0x3481a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481A4u, 0x3481ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481ACu;
label_3481ac:
    // 0x3481ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3481acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3481b0:
    // 0x3481b0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3481b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3481b4:
    // 0x3481b4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3481b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3481b8:
    // 0x3481b8: 0xa0f809  jalr        $a1
label_3481bc:
    if (ctx->pc == 0x3481BCu) {
        ctx->pc = 0x3481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481B8u;
        // 0x3481bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481C0u;
        goto label_3481c0;
    }
    ctx->pc = 0x3481B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3481C0u);
        ctx->pc = 0x3481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481B8u;
        // 0x3481bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481B8u, 0x3481C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481C0u;
label_3481c0:
    // 0x3481c0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3481c4:
    if (ctx->pc == 0x3481C4u) {
        ctx->pc = 0x3481C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481C0u;
        // 0x3481c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481C8u;
        goto label_3481c8;
    }
    ctx->pc = 0x3481C0u;
    {
        const bool branch_taken_0x3481c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3481C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481C0u;
        // 0x3481c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481c0) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x3481C8u;
label_3481c8:
    // 0x3481c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3481c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3481cc:
    // 0x3481cc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3481ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3481d0:
    // 0x3481d0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3481d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3481d4:
    // 0x3481d4: 0x40f809  jalr        $v0
label_3481d8:
    if (ctx->pc == 0x3481D8u) {
        ctx->pc = 0x3481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481D4u;
        // 0x3481d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481DCu;
        goto label_3481dc;
    }
    ctx->pc = 0x3481D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481DCu);
        ctx->pc = 0x3481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481D4u;
        // 0x3481d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481D4u, 0x3481DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481DCu;
label_3481dc:
    // 0x3481dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3481e0:
    if (ctx->pc == 0x3481E0u) {
        ctx->pc = 0x3481E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481DCu;
        // 0x3481e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481E4u;
        goto label_3481e4;
    }
    ctx->pc = 0x3481DCu;
    {
        const bool branch_taken_0x3481dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3481E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481DCu;
        // 0x3481e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481dc) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x3481E4u;
label_3481e4:
    // 0x3481e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3481e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3481e8:
    // 0x3481e8: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x3481e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_3481ec:
    // 0x3481ec: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x3481ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_3481f0:
    // 0x3481f0: 0x40f809  jalr        $v0
label_3481f4:
    if (ctx->pc == 0x3481F4u) {
        ctx->pc = 0x3481F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481F0u;
        // 0x3481f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3481F8u;
        goto label_3481f8;
    }
    ctx->pc = 0x3481F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3481F8u);
        ctx->pc = 0x3481F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481F0u;
        // 0x3481f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3481F0u, 0x3481F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3481F8u;
label_3481f8:
    // 0x3481f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3481f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3481fc:
    // 0x3481fc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_348200:
    if (ctx->pc == 0x348200u) {
        ctx->pc = 0x348200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481FCu;
        // 0x348200: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348204u;
        goto label_348204;
    }
    ctx->pc = 0x3481FCu;
    {
        const bool branch_taken_0x3481fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x348200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3481FCu;
        // 0x348200: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3481fc) {
            ctx->pc = 0x348220u;
            goto label_348220;
        }
    }
    ctx->pc = 0x348204u;
label_348204:
    // 0x348204: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348208:
    // 0x348208: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34820c:
    // 0x34820c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34820cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348210:
    // 0x348210: 0x40f809  jalr        $v0
label_348214:
    if (ctx->pc == 0x348214u) {
        ctx->pc = 0x348214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348210u;
        // 0x348214: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348218u;
        goto label_348218;
    }
    ctx->pc = 0x348210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348218u);
        ctx->pc = 0x348214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348210u;
        // 0x348214: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348210u, 0x348218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348218u;
label_348218:
    // 0x348218: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x348218u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34821c:
    // 0x34821c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34821cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348220:
    // 0x348220: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_348224:
    // 0x348224: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x348224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348228:
    // 0x348228: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34822c:
    // 0x34822c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34822cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348230:
    // 0x348230: 0x3e00008  jr          $ra
label_348234:
    if (ctx->pc == 0x348234u) {
        ctx->pc = 0x348234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348230u;
        // 0x348234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348238u;
        goto label_fallthrough_0x348230;
    }
    ctx->pc = 0x348230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348230u;
        // 0x348234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348230:
    ctx->pc = 0x348238u;
}
