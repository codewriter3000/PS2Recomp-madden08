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

// Function: sub_0028D218
// Address: 0x28d218 - 0x28d378
void sub_0028D218_0x28d218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028D218_0x28d218");
#endif

    switch (ctx->pc) {
        case 0x28d26cu: goto label_28d26c;
        case 0x28d28cu: goto label_28d28c;
        case 0x28d29cu: goto label_28d29c;
        case 0x28d2b4u: goto label_28d2b4;
        case 0x28d2c8u: goto label_28d2c8;
        case 0x28d2ecu: goto label_28d2ec;
        case 0x28d2f4u: goto label_28d2f4;
        case 0x28d338u: goto label_28d338;
        case 0x28d358u: goto label_28d358;
        default: break;
    }

    ctx->pc = 0x28d218u;

    // 0x28d218: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28d218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28d21c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28d220: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28d224: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d228: 0x9043cfe0  lbu         $v1, -0x3020($v0)
    ctx->pc = 0x28d228u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28d22c: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x28d22cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28d230: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28d230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28d234: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28d234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28d238: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28d238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28d23c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28d23cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d240: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28d240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28d244: 0x24445b20  addiu       $a0, $v0, 0x5B20
    ctx->pc = 0x28d244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 23328));
    // 0x28d248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28d248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28d24c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x28d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x28d250: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x28d250u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28d254: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x28d254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x28d258: 0x8c510020  lw          $s1, 0x20($v0)
    ctx->pc = 0x28d258u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x28d25c: 0x5223001c  beql        $s1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x28D25Cu;
    {
        const bool branch_taken_0x28d25c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x28d25c) {
            ctx->pc = 0x28D260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28D25Cu;
            // 0x28d260: 0x24820038  addiu       $v0, $a0, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D2D0u;
            goto label_28d2d0;
        }
    }
    ctx->pc = 0x28D264u;
    // 0x28d264: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28D264u;
    SET_GPR_U32(ctx, 31, 0x28D26Cu);
    ctx->pc = 0x28D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D264u;
    // 0x28d268: 0x8c53002c  lw          $s3, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28D264u, 0x28D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D26Cu;
label_28d26c:
    // 0x28d26c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28d26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d270: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28D270u;
    {
        const bool branch_taken_0x28d270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D270u;
        // 0x28d274: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d270) {
            ctx->pc = 0x28D2A4u;
            goto label_28d2a4;
        }
    }
    ctx->pc = 0x28D278u;
    // 0x28d278: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x28d278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x28d27c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28d27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d280: 0x2610cf20  addiu       $s0, $s0, -0x30E0
    ctx->pc = 0x28d280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954784));
    // 0x28d284: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x28D284u;
    SET_GPR_U32(ctx, 31, 0x28D28Cu);
    ctx->pc = 0x28D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D284u;
    // 0x28d288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x28D284u, 0x28D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D28Cu;
label_28d28c:
    // 0x28d28c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d290: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28d290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d294: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D294u;
    SET_GPR_U32(ctx, 31, 0x28D29Cu);
    ctx->pc = 0x28D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D294u;
    // 0x28d298: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D294u, 0x28D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D29Cu;
label_28d29c:
    // 0x28d29c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x28D29Cu;
    {
        const bool branch_taken_0x28d29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D29Cu;
        // 0x28d2a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d29c) {
            ctx->pc = 0x28D35Cu;
            goto label_28d35c;
        }
    }
    ctx->pc = 0x28D2A4u;
label_28d2a4:
    // 0x28d2a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28d2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d2a8: 0x2610d018  addiu       $s0, $s0, -0x2FE8
    ctx->pc = 0x28d2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955032));
    // 0x28d2ac: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x28D2ACu;
    SET_GPR_U32(ctx, 31, 0x28D2B4u);
    ctx->pc = 0x28D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D2ACu;
    // 0x28d2b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x28D2ACu, 0x28D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D2B4u;
label_28d2b4:
    // 0x28d2b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d2b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28d2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d2bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28d2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d2c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D2C0u;
    SET_GPR_U32(ctx, 31, 0x28D2C8u);
    ctx->pc = 0x28D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D2C0u;
    // 0x28d2c4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D2C0u, 0x28D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D2C8u;
label_28d2c8:
    // 0x28d2c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x28D2C8u;
    {
        const bool branch_taken_0x28d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D2C8u;
        // 0x28d2cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d2c8) {
            ctx->pc = 0x28D35Cu;
            goto label_28d35c;
        }
    }
    ctx->pc = 0x28D2D0u;
label_28d2d0:
    // 0x28d2d0: 0xc28021  addu        $s0, $a2, $v0
    ctx->pc = 0x28d2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x28d2d4: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x28d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x28d2d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x28d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d2dc: 0x5064001f  beql        $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x28D2DCu;
    {
        const bool branch_taken_0x28d2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x28d2dc) {
            ctx->pc = 0x28D2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28D2DCu;
            // 0x28d2e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D35Cu;
            goto label_28d35c;
        }
    }
    ctx->pc = 0x28D2E4u;
    // 0x28d2e4: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28D2E4u;
    SET_GPR_U32(ctx, 31, 0x28D2ECu);
    ctx->pc = 0x28D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D2E4u;
    // 0x28d2e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28D2E4u, 0x28D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D2ECu;
label_28d2ec:
    // 0x28d2ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28D2ECu;
    SET_GPR_U32(ctx, 31, 0x28D2F4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28D2ECu, 0x28D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D2F4u;
label_28d2f4:
    // 0x28d2f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28d2f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d2f8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28d2f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28d2fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d300: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28D300u;
    {
        const bool branch_taken_0x28d300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D300u;
        // 0x28d304: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d300) {
            ctx->pc = 0x28D340u;
            goto label_28d340;
        }
    }
    ctx->pc = 0x28D308u;
    // 0x28d308: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x28d308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d30c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28D30Cu;
    {
        const bool branch_taken_0x28d30c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d30c) {
            ctx->pc = 0x28D310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28D30Cu;
            // 0x28d310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D314u;
            goto label_28d314;
        }
    }
    ctx->pc = 0x28D314u;
label_28d314:
    // 0x28d314: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d318: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x28d318u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x28d31c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d320: 0x24a563e0  addiu       $a1, $a1, 0x63E0
    ctx->pc = 0x28d320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25568));
    // 0x28d324: 0x3012  mflo        $a2
    ctx->pc = 0x28d324u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x28d328: 0x3810  mfhi        $a3
    ctx->pc = 0x28d328u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x28d32c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28d32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x28d330: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D330u;
    SET_GPR_U32(ctx, 31, 0x28D338u);
    ctx->pc = 0x28D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D330u;
    // 0x28d334: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D330u, 0x28D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D338u;
label_28d338:
    // 0x28d338: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28D338u;
    {
        const bool branch_taken_0x28d338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D338u;
        // 0x28d33c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d338) {
            ctx->pc = 0x28D35Cu;
            goto label_28d35c;
        }
    }
    ctx->pc = 0x28D340u;
label_28d340:
    // 0x28d340: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x28d340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d344: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28d344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28d348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28d348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d34c: 0x24a563f8  addiu       $a1, $a1, 0x63F8
    ctx->pc = 0x28d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    // 0x28d350: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28D350u;
    SET_GPR_U32(ctx, 31, 0x28D358u);
    ctx->pc = 0x28D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D350u;
    // 0x28d354: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28D350u, 0x28D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D358u;
label_28d358:
    // 0x28d358: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28d358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_28d35c:
    // 0x28d35c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28d35cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28d360: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28d360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28d364: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28d364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28d368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28d368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28d36c: 0x3e00008  jr          $ra
    ctx->pc = 0x28D36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D36Cu;
        // 0x28d370: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D374u;
    // 0x28d374: 0x0  nop
    ctx->pc = 0x28d374u;
    // NOP
}
