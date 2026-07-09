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

// Function: FUN_00358270
// Address: 0x358270 - 0x358348
void FUN_00358270_0x358270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358270_0x358270");
#endif

    switch (ctx->pc) {
        case 0x358270u: goto label_358270;
        case 0x358274u: goto label_358274;
        case 0x358278u: goto label_358278;
        case 0x35827cu: goto label_35827c;
        case 0x358280u: goto label_358280;
        case 0x358284u: goto label_358284;
        case 0x358288u: goto label_358288;
        case 0x35828cu: goto label_35828c;
        case 0x358290u: goto label_358290;
        case 0x358294u: goto label_358294;
        case 0x358298u: goto label_358298;
        case 0x35829cu: goto label_35829c;
        case 0x3582a0u: goto label_3582a0;
        case 0x3582a4u: goto label_3582a4;
        case 0x3582a8u: goto label_3582a8;
        case 0x3582acu: goto label_3582ac;
        case 0x3582b0u: goto label_3582b0;
        case 0x3582b4u: goto label_3582b4;
        case 0x3582b8u: goto label_3582b8;
        case 0x3582bcu: goto label_3582bc;
        case 0x3582c0u: goto label_3582c0;
        case 0x3582c4u: goto label_3582c4;
        case 0x3582c8u: goto label_3582c8;
        case 0x3582ccu: goto label_3582cc;
        case 0x3582d0u: goto label_3582d0;
        case 0x3582d4u: goto label_3582d4;
        case 0x3582d8u: goto label_3582d8;
        case 0x3582dcu: goto label_3582dc;
        case 0x3582e0u: goto label_3582e0;
        case 0x3582e4u: goto label_3582e4;
        case 0x3582e8u: goto label_3582e8;
        case 0x3582ecu: goto label_3582ec;
        case 0x3582f0u: goto label_3582f0;
        case 0x3582f4u: goto label_3582f4;
        case 0x3582f8u: goto label_3582f8;
        case 0x3582fcu: goto label_3582fc;
        case 0x358300u: goto label_358300;
        case 0x358304u: goto label_358304;
        case 0x358308u: goto label_358308;
        case 0x35830cu: goto label_35830c;
        case 0x358310u: goto label_358310;
        case 0x358314u: goto label_358314;
        case 0x358318u: goto label_358318;
        case 0x35831cu: goto label_35831c;
        case 0x358320u: goto label_358320;
        case 0x358324u: goto label_358324;
        case 0x358328u: goto label_358328;
        case 0x35832cu: goto label_35832c;
        case 0x358330u: goto label_358330;
        case 0x358334u: goto label_358334;
        case 0x358338u: goto label_358338;
        case 0x35833cu: goto label_35833c;
        case 0x358340u: goto label_358340;
        case 0x358344u: goto label_358344;
        default: break;
    }

    ctx->pc = 0x358270u;

label_358270:
    // 0x358270: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x358270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_358274:
    // 0x358274: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x358274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_358278:
    // 0x358278: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x358278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35827c:
    // 0x35827c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35827cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358280:
    // 0x358280: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x358280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_358284:
    // 0x358284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x358284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_358288:
    // 0x358288: 0xc117170  jal         func_45C5C0
label_35828c:
    if (ctx->pc == 0x35828Cu) {
        ctx->pc = 0x35828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358288u;
        // 0x35828c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358290u;
        goto label_358290;
    }
    ctx->pc = 0x358288u;
    SET_GPR_U32(ctx, 31, 0x358290u);
    ctx->pc = 0x35828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358288u;
    // 0x35828c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358288u, 0x358290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358290u;
label_358290:
    // 0x358290: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358294:
    // 0x358294: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x358294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_358298:
    // 0x358298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35829c:
    // 0x35829c: 0xc11600c  jal         func_458030
label_3582a0:
    if (ctx->pc == 0x3582A0u) {
        ctx->pc = 0x3582A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35829Cu;
        // 0x3582a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582A4u;
        goto label_3582a4;
    }
    ctx->pc = 0x35829Cu;
    SET_GPR_U32(ctx, 31, 0x3582A4u);
    ctx->pc = 0x3582A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35829Cu;
    // 0x3582a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x35829Cu, 0x3582A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582A4u;
label_3582a4:
    // 0x3582a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3582a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3582a8:
    // 0x3582a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3582a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3582ac:
    // 0x3582ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3582acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3582b0:
    // 0x3582b0: 0x24a5fd80  addiu       $a1, $a1, -0x280
    ctx->pc = 0x3582b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
label_3582b4:
    // 0x3582b4: 0xc1161a0  jal         func_458680
label_3582b8:
    if (ctx->pc == 0x3582B8u) {
        ctx->pc = 0x3582B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582B4u;
        // 0x3582b8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582BCu;
        goto label_3582bc;
    }
    ctx->pc = 0x3582B4u;
    SET_GPR_U32(ctx, 31, 0x3582BCu);
    ctx->pc = 0x3582B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582B4u;
    // 0x3582b8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3582B4u, 0x3582BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582BCu;
label_3582bc:
    // 0x3582bc: 0xc117a02  jal         func_45E808
label_3582c0:
    if (ctx->pc == 0x3582C0u) {
        ctx->pc = 0x3582C4u;
        goto label_3582c4;
    }
    ctx->pc = 0x3582BCu;
    SET_GPR_U32(ctx, 31, 0x3582C4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3582BCu, 0x3582C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582C4u;
label_3582c4:
    // 0x3582c4: 0xc117170  jal         func_45C5C0
label_3582c8:
    if (ctx->pc == 0x3582C8u) {
        ctx->pc = 0x3582C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582C4u;
        // 0x3582c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582CCu;
        goto label_3582cc;
    }
    ctx->pc = 0x3582C4u;
    SET_GPR_U32(ctx, 31, 0x3582CCu);
    ctx->pc = 0x3582C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582C4u;
    // 0x3582c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3582C4u, 0x3582CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582CCu;
label_3582cc:
    // 0x3582cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3582ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3582d0:
    // 0x3582d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3582d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3582d4:
    // 0x3582d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3582d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3582d8:
    // 0x3582d8: 0xc115ce6  jal         func_457398
label_3582dc:
    if (ctx->pc == 0x3582DCu) {
        ctx->pc = 0x3582DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582D8u;
        // 0x3582dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582E0u;
        goto label_3582e0;
    }
    ctx->pc = 0x3582D8u;
    SET_GPR_U32(ctx, 31, 0x3582E0u);
    ctx->pc = 0x3582DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582D8u;
    // 0x3582dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3582D8u, 0x3582E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582E0u;
label_3582e0:
    // 0x3582e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3582e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3582e4:
    // 0x3582e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3582e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3582e8:
    // 0x3582e8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3582e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3582ec:
    // 0x3582ec: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3582ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3582f0:
    // 0x3582f0: 0x40f809  jalr        $v0
label_3582f4:
    if (ctx->pc == 0x3582F4u) {
        ctx->pc = 0x3582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582F0u;
        // 0x3582f4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582F8u;
        goto label_3582f8;
    }
    ctx->pc = 0x3582F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3582F8u);
        ctx->pc = 0x3582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582F0u;
        // 0x3582f4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3582F0u, 0x3582F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3582F8u;
label_3582f8:
    // 0x3582f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3582f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3582fc:
    // 0x3582fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3582fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358300:
    // 0x358300: 0xc0d5168  jal         func_3545A0
label_358304:
    if (ctx->pc == 0x358304u) {
        ctx->pc = 0x358304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358300u;
        // 0x358304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358308u;
        goto label_358308;
    }
    ctx->pc = 0x358300u;
    SET_GPR_U32(ctx, 31, 0x358308u);
    ctx->pc = 0x358304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358300u;
    // 0x358304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3545A0u, 0x358300u, 0x358308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358308u;
label_358308:
    // 0x358308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35830c:
    // 0x35830c: 0xc117a4c  jal         func_45E930
label_358310:
    if (ctx->pc == 0x358310u) {
        ctx->pc = 0x358310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35830Cu;
        // 0x358310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358314u;
        goto label_358314;
    }
    ctx->pc = 0x35830Cu;
    SET_GPR_U32(ctx, 31, 0x358314u);
    ctx->pc = 0x358310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35830Cu;
    // 0x358310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35830Cu, 0x358314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358314u;
label_358314:
    // 0x358314: 0xc1197a2  jal         func_465E88
label_358318:
    if (ctx->pc == 0x358318u) {
        ctx->pc = 0x358318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358314u;
        // 0x358318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35831Cu;
        goto label_35831c;
    }
    ctx->pc = 0x358314u;
    SET_GPR_U32(ctx, 31, 0x35831Cu);
    ctx->pc = 0x358318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358314u;
    // 0x358318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358314u, 0x35831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35831Cu;
label_35831c:
    // 0x35831c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35831cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358320:
    // 0x358320: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358324:
    // 0x358324: 0xc11608c  jal         func_458230
label_358328:
    if (ctx->pc == 0x358328u) {
        ctx->pc = 0x358328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358324u;
        // 0x358328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35832Cu;
        goto label_35832c;
    }
    ctx->pc = 0x358324u;
    SET_GPR_U32(ctx, 31, 0x35832Cu);
    ctx->pc = 0x358328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358324u;
    // 0x358328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358324u, 0x35832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35832Cu;
label_35832c:
    // 0x35832c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35832cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358330:
    // 0x358330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x358330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358334:
    // 0x358334: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x358334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_358338:
    // 0x358338: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x358338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35833c:
    // 0x35833c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35833cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358340:
    // 0x358340: 0x3e00008  jr          $ra
label_358344:
    if (ctx->pc == 0x358344u) {
        ctx->pc = 0x358344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358340u;
        // 0x358344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358348u;
        goto label_fallthrough_0x358340;
    }
    ctx->pc = 0x358340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358340u;
        // 0x358344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358340:
    ctx->pc = 0x358348u;
}
