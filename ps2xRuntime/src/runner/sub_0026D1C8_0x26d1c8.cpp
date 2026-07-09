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

// Function: sub_0026D1C8
// Address: 0x26d1c8 - 0x26d378
void sub_0026D1C8_0x26d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D1C8_0x26d1c8");
#endif

    switch (ctx->pc) {
        case 0x26d1fcu: goto label_26d1fc;
        case 0x26d22cu: goto label_26d22c;
        case 0x26d25cu: goto label_26d25c;
        case 0x26d2c4u: goto label_26d2c4;
        case 0x26d2f0u: goto label_26d2f0;
        case 0x26d314u: goto label_26d314;
        case 0x26d334u: goto label_26d334;
        case 0x26d358u: goto label_26d358;
        default: break;
    }

    ctx->pc = 0x26d1c8u;

    // 0x26d1c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26d1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26d1cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x26d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26d1d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x26d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x26d1d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d1d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26d1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x26d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x26d1e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d1e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x26d1e8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x26d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x26d1ec: 0x24a5c8c8  addiu       $a1, $a1, -0x3738
    ctx->pc = 0x26d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953160));
    // 0x26d1f0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x26d1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x26d1f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D1F4u;
    SET_GPR_U32(ctx, 31, 0x26D1FCu);
    ctx->pc = 0x26D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D1F4u;
    // 0x26d1f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D1F4u, 0x26D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D1FCu;
label_26d1fc:
    // 0x26d1fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d200: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x26d200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26d204: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26d204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26d208: 0x54620055  bnel        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x26D208u;
    {
        const bool branch_taken_0x26d208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26d208) {
            ctx->pc = 0x26D20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D208u;
            // 0x26d20c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D210u;
    // 0x26d210: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d218: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x26d218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x26d21c: 0x24a5bda8  addiu       $a1, $a1, -0x4258
    ctx->pc = 0x26d21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950312));
    // 0x26d220: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x26d220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x26d224: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D224u;
    SET_GPR_U32(ctx, 31, 0x26D22Cu);
    ctx->pc = 0x26D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D224u;
    // 0x26d228: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D224u, 0x26D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D22Cu;
label_26d22c:
    // 0x26d22c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d230: 0x5480004b  bnel        $a0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x26D230u;
    {
        const bool branch_taken_0x26d230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d230) {
            ctx->pc = 0x26D234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D230u;
            // 0x26d234: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D238u;
    // 0x26d238: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d23c: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x26d23cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x26d240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d244: 0x24a5c900  addiu       $a1, $a1, -0x3700
    ctx->pc = 0x26d244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953216));
    // 0x26d248: 0x24060022  addiu       $a2, $zero, 0x22
    ctx->pc = 0x26d248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x26d24c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x26d24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26d250: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26d250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D254u;
    SET_GPR_U32(ctx, 31, 0x26D25Cu);
    ctx->pc = 0x26D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D254u;
    // 0x26d258: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D254u, 0x26D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D25Cu;
label_26d25c:
    // 0x26d25c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d260: 0x5480003f  bnel        $a0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x26D260u;
    {
        const bool branch_taken_0x26d260 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d260) {
            ctx->pc = 0x26D264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D260u;
            // 0x26d264: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D268u;
    // 0x26d268: 0x24090037  addiu       $t1, $zero, 0x37
    ctx->pc = 0x26d268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x26d26c: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x26d26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x26d270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26d270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d274: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x26d274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x26d278: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x26d278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x26d27c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d284: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x26d284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x26d288: 0x24a5c960  addiu       $a1, $a1, -0x36A0
    ctx->pc = 0x26d288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953312));
    // 0x26d28c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x26d28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x26d290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26d290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d294: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x26d294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x26d298: 0x24070051  addiu       $a3, $zero, 0x51
    ctx->pc = 0x26d298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x26d29c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x26d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x26d2a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26d2a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2a4: 0x24090050  addiu       $t1, $zero, 0x50
    ctx->pc = 0x26d2a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x26d2a8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x26d2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x26d2ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26d2acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2b0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x26d2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x26d2b4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x26d2b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2b8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x26d2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x26d2bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D2BCu;
    SET_GPR_U32(ctx, 31, 0x26D2C4u);
    ctx->pc = 0x26D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D2BCu;
    // 0x26d2c0: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D2BCu, 0x26D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D2C4u;
label_26d2c4:
    // 0x26d2c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2c8: 0x54800025  bnel        $a0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x26D2C8u;
    {
        const bool branch_taken_0x26d2c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d2c8) {
            ctx->pc = 0x26D2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D2C8u;
            // 0x26d2cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D2D0u;
    // 0x26d2d0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26d2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2d8: 0x2451ca58  addiu       $s1, $v0, -0x35A8
    ctx->pc = 0x26d2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953560));
    // 0x26d2dc: 0x2406008c  addiu       $a2, $zero, 0x8C
    ctx->pc = 0x26d2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x26d2e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26d2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26d2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D2E8u;
    SET_GPR_U32(ctx, 31, 0x26D2F0u);
    ctx->pc = 0x26D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D2E8u;
    // 0x26d2ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D2E8u, 0x26D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D2F0u;
label_26d2f0:
    // 0x26d2f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d2f4: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x26D2F4u;
    {
        const bool branch_taken_0x26d2f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d2f4) {
            ctx->pc = 0x26D2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D2F4u;
            // 0x26d2f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D2FCu;
    // 0x26d2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d300: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26d300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d304: 0x2406008b  addiu       $a2, $zero, 0x8B
    ctx->pc = 0x26d304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x26d308: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26d308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d30c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D30Cu;
    SET_GPR_U32(ctx, 31, 0x26D314u);
    ctx->pc = 0x26D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D30Cu;
    // 0x26d310: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D30Cu, 0x26D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D314u;
label_26d314:
    // 0x26d314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d318: 0x54800011  bnel        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x26D318u;
    {
        const bool branch_taken_0x26d318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d318) {
            ctx->pc = 0x26D31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D318u;
            // 0x26d31c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D320u;
    // 0x26d320: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d328: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26d328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d32c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D32Cu;
    SET_GPR_U32(ctx, 31, 0x26D334u);
    ctx->pc = 0x26D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D32Cu;
    // 0x26d330: 0x24a5caa0  addiu       $a1, $a1, -0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D32Cu, 0x26D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D334u;
label_26d334:
    // 0x26d334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d338: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26D338u;
    {
        const bool branch_taken_0x26d338 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D338u;
        // 0x26d33c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d338) {
            ctx->pc = 0x26D360u;
            goto label_26d360;
        }
    }
    ctx->pc = 0x26D340u;
    // 0x26d340: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d348: 0x24a5cac8  addiu       $a1, $a1, -0x3538
    ctx->pc = 0x26d348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953672));
    // 0x26d34c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26d34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D350u;
    SET_GPR_U32(ctx, 31, 0x26D358u);
    ctx->pc = 0x26D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D350u;
    // 0x26d354: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D350u, 0x26D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D358u;
label_26d358:
    // 0x26d358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26d358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d35c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x26d35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_26d360:
    // 0x26d360: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x26d360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d364: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x26d364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26d368: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x26d368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26d36c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D36Cu;
        // 0x26d370: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D374u;
    // 0x26d374: 0x0  nop
    ctx->pc = 0x26d374u;
    // NOP
}
