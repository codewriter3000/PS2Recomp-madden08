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

// Function: FUN_00443178
// Address: 0x443178 - 0x443298
void FUN_00443178_0x443178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00443178_0x443178");
#endif

    switch (ctx->pc) {
        case 0x443178u: goto label_443178;
        case 0x44317cu: goto label_44317c;
        case 0x443180u: goto label_443180;
        case 0x443184u: goto label_443184;
        case 0x443188u: goto label_443188;
        case 0x44318cu: goto label_44318c;
        case 0x443190u: goto label_443190;
        case 0x443194u: goto label_443194;
        case 0x443198u: goto label_443198;
        case 0x44319cu: goto label_44319c;
        case 0x4431a0u: goto label_4431a0;
        case 0x4431a4u: goto label_4431a4;
        case 0x4431a8u: goto label_4431a8;
        case 0x4431acu: goto label_4431ac;
        case 0x4431b0u: goto label_4431b0;
        case 0x4431b4u: goto label_4431b4;
        case 0x4431b8u: goto label_4431b8;
        case 0x4431bcu: goto label_4431bc;
        case 0x4431c0u: goto label_4431c0;
        case 0x4431c4u: goto label_4431c4;
        case 0x4431c8u: goto label_4431c8;
        case 0x4431ccu: goto label_4431cc;
        case 0x4431d0u: goto label_4431d0;
        case 0x4431d4u: goto label_4431d4;
        case 0x4431d8u: goto label_4431d8;
        case 0x4431dcu: goto label_4431dc;
        case 0x4431e0u: goto label_4431e0;
        case 0x4431e4u: goto label_4431e4;
        case 0x4431e8u: goto label_4431e8;
        case 0x4431ecu: goto label_4431ec;
        case 0x4431f0u: goto label_4431f0;
        case 0x4431f4u: goto label_4431f4;
        case 0x4431f8u: goto label_4431f8;
        case 0x4431fcu: goto label_4431fc;
        case 0x443200u: goto label_443200;
        case 0x443204u: goto label_443204;
        case 0x443208u: goto label_443208;
        case 0x44320cu: goto label_44320c;
        case 0x443210u: goto label_443210;
        case 0x443214u: goto label_443214;
        case 0x443218u: goto label_443218;
        case 0x44321cu: goto label_44321c;
        case 0x443220u: goto label_443220;
        case 0x443224u: goto label_443224;
        case 0x443228u: goto label_443228;
        case 0x44322cu: goto label_44322c;
        case 0x443230u: goto label_443230;
        case 0x443234u: goto label_443234;
        case 0x443238u: goto label_443238;
        case 0x44323cu: goto label_44323c;
        case 0x443240u: goto label_443240;
        case 0x443244u: goto label_443244;
        case 0x443248u: goto label_443248;
        case 0x44324cu: goto label_44324c;
        case 0x443250u: goto label_443250;
        case 0x443254u: goto label_443254;
        case 0x443258u: goto label_443258;
        case 0x44325cu: goto label_44325c;
        case 0x443260u: goto label_443260;
        case 0x443264u: goto label_443264;
        case 0x443268u: goto label_443268;
        case 0x44326cu: goto label_44326c;
        case 0x443270u: goto label_443270;
        case 0x443274u: goto label_443274;
        case 0x443278u: goto label_443278;
        case 0x44327cu: goto label_44327c;
        case 0x443280u: goto label_443280;
        case 0x443284u: goto label_443284;
        case 0x443288u: goto label_443288;
        case 0x44328cu: goto label_44328c;
        case 0x443290u: goto label_443290;
        case 0x443294u: goto label_443294;
        default: break;
    }

    ctx->pc = 0x443178u;

label_443178:
    // 0x443178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x443178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44317c:
    // 0x44317c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_443180:
    // 0x443180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x443180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_443184:
    // 0x443184: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x443184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_443188:
    // 0x443188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x443188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44318c:
    // 0x44318c: 0xc115ad6  jal         func_456B58
label_443190:
    if (ctx->pc == 0x443190u) {
        ctx->pc = 0x443194u;
        goto label_443194;
    }
    ctx->pc = 0x44318Cu;
    SET_GPR_U32(ctx, 31, 0x443194u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44318Cu, 0x443194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443194u;
label_443194:
    // 0x443194: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443198:
    // 0x443198: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x443198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44319c:
    // 0x44319c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44319cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4431a0:
    // 0x4431a0: 0xa0f809  jalr        $a1
label_4431a4:
    if (ctx->pc == 0x4431A4u) {
        ctx->pc = 0x4431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431A0u;
        // 0x4431a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431A8u;
        goto label_4431a8;
    }
    ctx->pc = 0x4431A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4431A8u);
        ctx->pc = 0x4431A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431A0u;
        // 0x4431a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431A0u, 0x4431A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431A8u;
label_4431a8:
    // 0x4431a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4431a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4431ac:
    // 0x4431ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4431acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4431b0:
    // 0x4431b0: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4431b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4431b4:
    // 0x4431b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4431b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4431b8:
    // 0x4431b8: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x4431b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4431bc:
    // 0x4431bc: 0xc0f809  jalr        $a2
label_4431c0:
    if (ctx->pc == 0x4431C0u) {
        ctx->pc = 0x4431C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431BCu;
        // 0x4431c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431C4u;
        goto label_4431c4;
    }
    ctx->pc = 0x4431BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4431C4u);
        ctx->pc = 0x4431C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431BCu;
        // 0x4431c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431BCu, 0x4431C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431C4u;
label_4431c4:
    // 0x4431c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4431c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4431c8:
    // 0x4431c8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x4431c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_4431cc:
    // 0x4431cc: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x4431ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_4431d0:
    // 0x4431d0: 0xa0f809  jalr        $a1
label_4431d4:
    if (ctx->pc == 0x4431D4u) {
        ctx->pc = 0x4431D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431D0u;
        // 0x4431d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431D8u;
        goto label_4431d8;
    }
    ctx->pc = 0x4431D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4431D8u);
        ctx->pc = 0x4431D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431D0u;
        // 0x4431d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431D0u, 0x4431D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431D8u;
label_4431d8:
    // 0x4431d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4431d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4431dc:
    // 0x4431dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4431dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4431e0:
    // 0x4431e0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4431e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4431e4:
    // 0x4431e4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4431e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4431e8:
    // 0x4431e8: 0x40f809  jalr        $v0
label_4431ec:
    if (ctx->pc == 0x4431ECu) {
        ctx->pc = 0x4431ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431E8u;
        // 0x4431ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431F0u;
        goto label_4431f0;
    }
    ctx->pc = 0x4431E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4431F0u);
        ctx->pc = 0x4431ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431E8u;
        // 0x4431ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4431E8u, 0x4431F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4431F0u;
label_4431f0:
    // 0x4431f0: 0xc1162f4  jal         func_458BD0
label_4431f4:
    if (ctx->pc == 0x4431F4u) {
        ctx->pc = 0x4431F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4431F0u;
        // 0x4431f4: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4431F8u;
        goto label_4431f8;
    }
    ctx->pc = 0x4431F0u;
    SET_GPR_U32(ctx, 31, 0x4431F8u);
    ctx->pc = 0x4431F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4431F0u;
    // 0x4431f4: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458BD0u, 0x4431F0u, 0x4431F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4431F8u;
label_4431f8:
    // 0x4431f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4431f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4431fc:
    // 0x4431fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4431fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_443200:
    // 0x443200: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x443200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443204:
    // 0x443204: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x443204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_443208:
    // 0x443208: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x443208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_44320c:
    // 0x44320c: 0x60f809  jalr        $v1
label_443210:
    if (ctx->pc == 0x443210u) {
        ctx->pc = 0x443210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44320Cu;
        // 0x443210: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443214u;
        goto label_443214;
    }
    ctx->pc = 0x44320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443214u);
        ctx->pc = 0x443210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44320Cu;
        // 0x443210: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44320Cu, 0x443214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443214u;
label_443214:
    // 0x443214: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x443214u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_443218:
    // 0x443218: 0x86120030  lh          $s2, 0x30($s0)
    ctx->pc = 0x443218u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_44321c:
    // 0x44321c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x44321cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_443220:
    // 0x443220: 0xc1171a0  jal         func_45C680
label_443224:
    if (ctx->pc == 0x443224u) {
        ctx->pc = 0x443224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443220u;
        // 0x443224: 0x2329021  addu        $s2, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443228u;
        goto label_443228;
    }
    ctx->pc = 0x443220u;
    SET_GPR_U32(ctx, 31, 0x443228u);
    ctx->pc = 0x443224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443220u;
    // 0x443224: 0x2329021  addu        $s2, $s1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x443220u, 0x443228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443228u;
label_443228:
    // 0x443228: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44322c:
    // 0x44322c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44322cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_443230:
    // 0x443230: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x443230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_443234:
    // 0x443234: 0xa0f809  jalr        $a1
label_443238:
    if (ctx->pc == 0x443238u) {
        ctx->pc = 0x443238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443234u;
        // 0x443238: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44323Cu;
        goto label_44323c;
    }
    ctx->pc = 0x443234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44323Cu);
        ctx->pc = 0x443238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443234u;
        // 0x443238: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443234u, 0x44323Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44323Cu;
label_44323c:
    // 0x44323c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x44323cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443240:
    // 0x443240: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x443240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443244:
    // 0x443244: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443248:
    // 0x443248: 0x8ca5e834  lw          $a1, -0x17CC($a1)
    ctx->pc = 0x443248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961204)));
label_44324c:
    // 0x44324c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44324cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_443250:
    // 0x443250: 0x100f809  jalr        $t0
label_443254:
    if (ctx->pc == 0x443254u) {
        ctx->pc = 0x443254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443250u;
        // 0x443254: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443258u;
        goto label_443258;
    }
    ctx->pc = 0x443250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x443258u);
        ctx->pc = 0x443254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443250u;
        // 0x443254: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443250u, 0x443258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443258u;
label_443258:
    // 0x443258: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x443258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44325c:
    // 0x44325c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44325cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_443260:
    // 0x443260: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443264:
    // 0x443264: 0x8ca5e80c  lw          $a1, -0x17F4($a1)
    ctx->pc = 0x443264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961164)));
label_443268:
    // 0x443268: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x443268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44326c:
    // 0x44326c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44326cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443270:
    // 0x443270: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_443274:
    // 0x443274: 0x40f809  jalr        $v0
label_443278:
    if (ctx->pc == 0x443278u) {
        ctx->pc = 0x443278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443274u;
        // 0x443278: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44327Cu;
        goto label_44327c;
    }
    ctx->pc = 0x443274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44327Cu);
        ctx->pc = 0x443278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443274u;
        // 0x443278: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443274u, 0x44327Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44327Cu;
label_44327c:
    // 0x44327c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44327cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_443280:
    // 0x443280: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x443280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_443284:
    // 0x443284: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x443284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_443288:
    // 0x443288: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x443288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44328c:
    // 0x44328c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_443290:
    // 0x443290: 0x3e00008  jr          $ra
label_443294:
    if (ctx->pc == 0x443294u) {
        ctx->pc = 0x443294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443290u;
        // 0x443294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443298u;
        goto label_fallthrough_0x443290;
    }
    ctx->pc = 0x443290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443290u;
        // 0x443294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x443290:
    ctx->pc = 0x443298u;
}
