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

// Function: FUN_00449120
// Address: 0x449120 - 0x449228
void FUN_00449120_0x449120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449120_0x449120");
#endif

    switch (ctx->pc) {
        case 0x449120u: goto label_449120;
        case 0x449124u: goto label_449124;
        case 0x449128u: goto label_449128;
        case 0x44912cu: goto label_44912c;
        case 0x449130u: goto label_449130;
        case 0x449134u: goto label_449134;
        case 0x449138u: goto label_449138;
        case 0x44913cu: goto label_44913c;
        case 0x449140u: goto label_449140;
        case 0x449144u: goto label_449144;
        case 0x449148u: goto label_449148;
        case 0x44914cu: goto label_44914c;
        case 0x449150u: goto label_449150;
        case 0x449154u: goto label_449154;
        case 0x449158u: goto label_449158;
        case 0x44915cu: goto label_44915c;
        case 0x449160u: goto label_449160;
        case 0x449164u: goto label_449164;
        case 0x449168u: goto label_449168;
        case 0x44916cu: goto label_44916c;
        case 0x449170u: goto label_449170;
        case 0x449174u: goto label_449174;
        case 0x449178u: goto label_449178;
        case 0x44917cu: goto label_44917c;
        case 0x449180u: goto label_449180;
        case 0x449184u: goto label_449184;
        case 0x449188u: goto label_449188;
        case 0x44918cu: goto label_44918c;
        case 0x449190u: goto label_449190;
        case 0x449194u: goto label_449194;
        case 0x449198u: goto label_449198;
        case 0x44919cu: goto label_44919c;
        case 0x4491a0u: goto label_4491a0;
        case 0x4491a4u: goto label_4491a4;
        case 0x4491a8u: goto label_4491a8;
        case 0x4491acu: goto label_4491ac;
        case 0x4491b0u: goto label_4491b0;
        case 0x4491b4u: goto label_4491b4;
        case 0x4491b8u: goto label_4491b8;
        case 0x4491bcu: goto label_4491bc;
        case 0x4491c0u: goto label_4491c0;
        case 0x4491c4u: goto label_4491c4;
        case 0x4491c8u: goto label_4491c8;
        case 0x4491ccu: goto label_4491cc;
        case 0x4491d0u: goto label_4491d0;
        case 0x4491d4u: goto label_4491d4;
        case 0x4491d8u: goto label_4491d8;
        case 0x4491dcu: goto label_4491dc;
        case 0x4491e0u: goto label_4491e0;
        case 0x4491e4u: goto label_4491e4;
        case 0x4491e8u: goto label_4491e8;
        case 0x4491ecu: goto label_4491ec;
        case 0x4491f0u: goto label_4491f0;
        case 0x4491f4u: goto label_4491f4;
        case 0x4491f8u: goto label_4491f8;
        case 0x4491fcu: goto label_4491fc;
        case 0x449200u: goto label_449200;
        case 0x449204u: goto label_449204;
        case 0x449208u: goto label_449208;
        case 0x44920cu: goto label_44920c;
        case 0x449210u: goto label_449210;
        case 0x449214u: goto label_449214;
        case 0x449218u: goto label_449218;
        case 0x44921cu: goto label_44921c;
        case 0x449220u: goto label_449220;
        case 0x449224u: goto label_449224;
        default: break;
    }

    ctx->pc = 0x449120u;

label_449120:
    // 0x449120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449124:
    // 0x449124: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449128:
    // 0x449128: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x449128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_44912c:
    // 0x44912c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_449130:
    // 0x449130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_449134:
    // 0x449134: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x449134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449138:
    // 0x449138: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449138u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44913c:
    // 0x44913c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44913cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449140:
    // 0x449140: 0x40f809  jalr        $v0
label_449144:
    if (ctx->pc == 0x449144u) {
        ctx->pc = 0x449144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449140u;
        // 0x449144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449148u;
        goto label_449148;
    }
    ctx->pc = 0x449140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449148u);
        ctx->pc = 0x449144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449140u;
        // 0x449144: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449140u, 0x449148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449148u;
label_449148:
    // 0x449148: 0xc11107a  jal         func_4441E8
label_44914c:
    if (ctx->pc == 0x44914Cu) {
        ctx->pc = 0x44914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449148u;
        // 0x44914c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449150u;
        goto label_449150;
    }
    ctx->pc = 0x449148u;
    SET_GPR_U32(ctx, 31, 0x449150u);
    ctx->pc = 0x44914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449148u;
    // 0x44914c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4441E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4441E8u, 0x449148u, 0x449150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449150u;
label_449150:
    // 0x449150: 0xc0df54c  jal         func_37D530
label_449154:
    if (ctx->pc == 0x449154u) {
        ctx->pc = 0x449158u;
        goto label_449158;
    }
    ctx->pc = 0x449150u;
    SET_GPR_U32(ctx, 31, 0x449158u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x449150u, 0x449158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449158u;
label_449158:
    // 0x449158: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x449158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44915c:
    // 0x44915c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44915cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_449160:
    // 0x449160: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x449160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_449164:
    // 0x449164: 0xa0f809  jalr        $a1
label_449168:
    if (ctx->pc == 0x449168u) {
        ctx->pc = 0x449168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449164u;
        // 0x449168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44916Cu;
        goto label_44916c;
    }
    ctx->pc = 0x449164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44916Cu);
        ctx->pc = 0x449168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449164u;
        // 0x449168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449164u, 0x44916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44916Cu;
label_44916c:
    // 0x44916c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44916cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449170:
    // 0x449170: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x449170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_449174:
    // 0x449174: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449178:
    // 0x449178: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449178u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44917c:
    // 0x44917c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449180:
    // 0x449180: 0x60f809  jalr        $v1
label_449184:
    if (ctx->pc == 0x449184u) {
        ctx->pc = 0x449184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449180u;
        // 0x449184: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449188u;
        goto label_449188;
    }
    ctx->pc = 0x449180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449188u);
        ctx->pc = 0x449184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449180u;
        // 0x449184: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449180u, 0x449188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449188u;
label_449188:
    // 0x449188: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44918c:
    // 0x44918c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x44918cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_449190:
    // 0x449190: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_449194:
    // 0x449194: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x449194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449198:
    // 0x449198: 0x60f809  jalr        $v1
label_44919c:
    if (ctx->pc == 0x44919Cu) {
        ctx->pc = 0x44919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449198u;
        // 0x44919c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491A0u;
        goto label_4491a0;
    }
    ctx->pc = 0x449198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491A0u);
        ctx->pc = 0x44919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449198u;
        // 0x44919c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449198u, 0x4491A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491A0u;
label_4491a0:
    // 0x4491a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491a4:
    // 0x4491a4: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x4491a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_4491a8:
    // 0x4491a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491ac:
    // 0x4491ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491b0:
    // 0x4491b0: 0x60f809  jalr        $v1
label_4491b4:
    if (ctx->pc == 0x4491B4u) {
        ctx->pc = 0x4491B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491B0u;
        // 0x4491b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491B8u;
        goto label_4491b8;
    }
    ctx->pc = 0x4491B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491B8u);
        ctx->pc = 0x4491B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491B0u;
        // 0x4491b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491B0u, 0x4491B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491B8u;
label_4491b8:
    // 0x4491b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491bc:
    // 0x4491bc: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x4491bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_4491c0:
    // 0x4491c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491c4:
    // 0x4491c4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491c8:
    // 0x4491c8: 0x60f809  jalr        $v1
label_4491cc:
    if (ctx->pc == 0x4491CCu) {
        ctx->pc = 0x4491CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491C8u;
        // 0x4491cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491D0u;
        goto label_4491d0;
    }
    ctx->pc = 0x4491C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491D0u);
        ctx->pc = 0x4491CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491C8u;
        // 0x4491cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491C8u, 0x4491D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491D0u;
label_4491d0:
    // 0x4491d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491d4:
    // 0x4491d4: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x4491d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_4491d8:
    // 0x4491d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491dc:
    // 0x4491dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491e0:
    // 0x4491e0: 0x60f809  jalr        $v1
label_4491e4:
    if (ctx->pc == 0x4491E4u) {
        ctx->pc = 0x4491E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491E0u;
        // 0x4491e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4491E8u;
        goto label_4491e8;
    }
    ctx->pc = 0x4491E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4491E8u);
        ctx->pc = 0x4491E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491E0u;
        // 0x4491e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491E0u, 0x4491E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4491E8u;
label_4491e8:
    // 0x4491e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4491e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4491ec:
    // 0x4491ec: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x4491ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_4491f0:
    // 0x4491f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4491f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4491f4:
    // 0x4491f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4491f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4491f8:
    // 0x4491f8: 0x60f809  jalr        $v1
label_4491fc:
    if (ctx->pc == 0x4491FCu) {
        ctx->pc = 0x4491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491F8u;
        // 0x4491fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449200u;
        goto label_449200;
    }
    ctx->pc = 0x4491F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449200u);
        ctx->pc = 0x4491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4491F8u;
        // 0x4491fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4491F8u, 0x449200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449200u;
label_449200:
    // 0x449200: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x449200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449204:
    // 0x449204: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x449204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_449208:
    // 0x449208: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x449208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44920c:
    // 0x44920c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44920cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_449210:
    // 0x449210: 0x60f809  jalr        $v1
label_449214:
    if (ctx->pc == 0x449214u) {
        ctx->pc = 0x449214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449210u;
        // 0x449214: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449218u;
        goto label_449218;
    }
    ctx->pc = 0x449210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449218u);
        ctx->pc = 0x449214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449210u;
        // 0x449214: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449210u, 0x449218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449218u;
label_449218:
    // 0x449218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x449218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44921c:
    // 0x44921c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449220:
    // 0x449220: 0x3e00008  jr          $ra
label_449224:
    if (ctx->pc == 0x449224u) {
        ctx->pc = 0x449224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449220u;
        // 0x449224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449228u;
        goto label_fallthrough_0x449220;
    }
    ctx->pc = 0x449220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449220u;
        // 0x449224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449220:
    ctx->pc = 0x449228u;
}
