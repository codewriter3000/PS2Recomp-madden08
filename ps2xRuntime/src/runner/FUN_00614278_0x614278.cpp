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

// Function: FUN_00614278
// Address: 0x614278 - 0x614438
void FUN_00614278_0x614278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614278_0x614278");
#endif

    switch (ctx->pc) {
        case 0x614278u: goto label_614278;
        case 0x61427cu: goto label_61427c;
        case 0x614280u: goto label_614280;
        case 0x614284u: goto label_614284;
        case 0x614288u: goto label_614288;
        case 0x61428cu: goto label_61428c;
        case 0x614290u: goto label_614290;
        case 0x614294u: goto label_614294;
        case 0x614298u: goto label_614298;
        case 0x61429cu: goto label_61429c;
        case 0x6142a0u: goto label_6142a0;
        case 0x6142a4u: goto label_6142a4;
        case 0x6142a8u: goto label_6142a8;
        case 0x6142acu: goto label_6142ac;
        case 0x6142b0u: goto label_6142b0;
        case 0x6142b4u: goto label_6142b4;
        case 0x6142b8u: goto label_6142b8;
        case 0x6142bcu: goto label_6142bc;
        case 0x6142c0u: goto label_6142c0;
        case 0x6142c4u: goto label_6142c4;
        case 0x6142c8u: goto label_6142c8;
        case 0x6142ccu: goto label_6142cc;
        case 0x6142d0u: goto label_6142d0;
        case 0x6142d4u: goto label_6142d4;
        case 0x6142d8u: goto label_6142d8;
        case 0x6142dcu: goto label_6142dc;
        case 0x6142e0u: goto label_6142e0;
        case 0x6142e4u: goto label_6142e4;
        case 0x6142e8u: goto label_6142e8;
        case 0x6142ecu: goto label_6142ec;
        case 0x6142f0u: goto label_6142f0;
        case 0x6142f4u: goto label_6142f4;
        case 0x6142f8u: goto label_6142f8;
        case 0x6142fcu: goto label_6142fc;
        case 0x614300u: goto label_614300;
        case 0x614304u: goto label_614304;
        case 0x614308u: goto label_614308;
        case 0x61430cu: goto label_61430c;
        case 0x614310u: goto label_614310;
        case 0x614314u: goto label_614314;
        case 0x614318u: goto label_614318;
        case 0x61431cu: goto label_61431c;
        case 0x614320u: goto label_614320;
        case 0x614324u: goto label_614324;
        case 0x614328u: goto label_614328;
        case 0x61432cu: goto label_61432c;
        case 0x614330u: goto label_614330;
        case 0x614334u: goto label_614334;
        case 0x614338u: goto label_614338;
        case 0x61433cu: goto label_61433c;
        case 0x614340u: goto label_614340;
        case 0x614344u: goto label_614344;
        case 0x614348u: goto label_614348;
        case 0x61434cu: goto label_61434c;
        case 0x614350u: goto label_614350;
        case 0x614354u: goto label_614354;
        case 0x614358u: goto label_614358;
        case 0x61435cu: goto label_61435c;
        case 0x614360u: goto label_614360;
        case 0x614364u: goto label_614364;
        case 0x614368u: goto label_614368;
        case 0x61436cu: goto label_61436c;
        case 0x614370u: goto label_614370;
        case 0x614374u: goto label_614374;
        case 0x614378u: goto label_614378;
        case 0x61437cu: goto label_61437c;
        case 0x614380u: goto label_614380;
        case 0x614384u: goto label_614384;
        case 0x614388u: goto label_614388;
        case 0x61438cu: goto label_61438c;
        case 0x614390u: goto label_614390;
        case 0x614394u: goto label_614394;
        case 0x614398u: goto label_614398;
        case 0x61439cu: goto label_61439c;
        case 0x6143a0u: goto label_6143a0;
        case 0x6143a4u: goto label_6143a4;
        case 0x6143a8u: goto label_6143a8;
        case 0x6143acu: goto label_6143ac;
        case 0x6143b0u: goto label_6143b0;
        case 0x6143b4u: goto label_6143b4;
        case 0x6143b8u: goto label_6143b8;
        case 0x6143bcu: goto label_6143bc;
        case 0x6143c0u: goto label_6143c0;
        case 0x6143c4u: goto label_6143c4;
        case 0x6143c8u: goto label_6143c8;
        case 0x6143ccu: goto label_6143cc;
        case 0x6143d0u: goto label_6143d0;
        case 0x6143d4u: goto label_6143d4;
        case 0x6143d8u: goto label_6143d8;
        case 0x6143dcu: goto label_6143dc;
        case 0x6143e0u: goto label_6143e0;
        case 0x6143e4u: goto label_6143e4;
        case 0x6143e8u: goto label_6143e8;
        case 0x6143ecu: goto label_6143ec;
        case 0x6143f0u: goto label_6143f0;
        case 0x6143f4u: goto label_6143f4;
        case 0x6143f8u: goto label_6143f8;
        case 0x6143fcu: goto label_6143fc;
        case 0x614400u: goto label_614400;
        case 0x614404u: goto label_614404;
        case 0x614408u: goto label_614408;
        case 0x61440cu: goto label_61440c;
        case 0x614410u: goto label_614410;
        case 0x614414u: goto label_614414;
        case 0x614418u: goto label_614418;
        case 0x61441cu: goto label_61441c;
        case 0x614420u: goto label_614420;
        case 0x614424u: goto label_614424;
        case 0x614428u: goto label_614428;
        case 0x61442cu: goto label_61442c;
        case 0x614430u: goto label_614430;
        case 0x614434u: goto label_614434;
        default: break;
    }

    ctx->pc = 0x614278u;

label_614278:
    // 0x614278: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x614278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_61427c:
    // 0x61427c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61427cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_614280:
    // 0x614280: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x614280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_614284:
    // 0x614284: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x614284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_614288:
    // 0x614288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x614288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_61428c:
    // 0x61428c: 0xc178176  jal         func_5E05D8
label_614290:
    if (ctx->pc == 0x614290u) {
        ctx->pc = 0x614290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61428Cu;
        // 0x614290: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614294u;
        goto label_614294;
    }
    ctx->pc = 0x61428Cu;
    SET_GPR_U32(ctx, 31, 0x614294u);
    ctx->pc = 0x614290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61428Cu;
    // 0x614290: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x61428Cu, 0x614294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614294u;
label_614294:
    // 0x614294: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x614294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_614298:
    // 0x614298: 0x14430061  bne         $v0, $v1, . + 4 + (0x61 << 2)
label_61429c:
    if (ctx->pc == 0x61429Cu) {
        ctx->pc = 0x61429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614298u;
        // 0x61429c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142A0u;
        goto label_6142a0;
    }
    ctx->pc = 0x614298u;
    {
        const bool branch_taken_0x614298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614298u;
        // 0x61429c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614298) {
            ctx->pc = 0x614420u;
            goto label_614420;
        }
    }
    ctx->pc = 0x6142A0u;
label_6142a0:
    // 0x6142a0: 0xc184efe  jal         func_613BF8
label_6142a4:
    if (ctx->pc == 0x6142A4u) {
        ctx->pc = 0x6142A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142A0u;
        // 0x6142a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142A8u;
        goto label_6142a8;
    }
    ctx->pc = 0x6142A0u;
    SET_GPR_U32(ctx, 31, 0x6142A8u);
    ctx->pc = 0x6142A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6142A0u;
    // 0x6142a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x6142A0u, 0x6142A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142A8u;
label_6142a8:
    // 0x6142a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_6142ac:
    if (ctx->pc == 0x6142ACu) {
        ctx->pc = 0x6142B0u;
        goto label_6142b0;
    }
    ctx->pc = 0x6142A8u;
    {
        const bool branch_taken_0x6142a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6142a8) {
            ctx->pc = 0x6142C4u;
            goto label_6142c4;
        }
    }
    ctx->pc = 0x6142B0u;
label_6142b0:
    // 0x6142b0: 0xc123e7c  jal         func_48F9F0
label_6142b4:
    if (ctx->pc == 0x6142B4u) {
        ctx->pc = 0x6142B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142B0u;
        // 0x6142b4: 0x2404004a  addiu       $a0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142B8u;
        goto label_6142b8;
    }
    ctx->pc = 0x6142B0u;
    SET_GPR_U32(ctx, 31, 0x6142B8u);
    ctx->pc = 0x6142B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6142B0u;
    // 0x6142b4: 0x2404004a  addiu       $a0, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6142B0u, 0x6142B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142B8u;
label_6142b8:
    // 0x6142b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6142b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6142bc:
    // 0x6142bc: 0x14430058  bne         $v0, $v1, . + 4 + (0x58 << 2)
label_6142c0:
    if (ctx->pc == 0x6142C0u) {
        ctx->pc = 0x6142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142BCu;
        // 0x6142c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142C4u;
        goto label_6142c4;
    }
    ctx->pc = 0x6142BCu;
    {
        const bool branch_taken_0x6142bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142BCu;
        // 0x6142c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6142bc) {
            ctx->pc = 0x614420u;
            goto label_614420;
        }
    }
    ctx->pc = 0x6142C4u;
label_6142c4:
    // 0x6142c4: 0xc1782b0  jal         func_5E0AC0
label_6142c8:
    if (ctx->pc == 0x6142C8u) {
        ctx->pc = 0x6142CCu;
        goto label_6142cc;
    }
    ctx->pc = 0x6142C4u;
    SET_GPR_U32(ctx, 31, 0x6142CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6142C4u, 0x6142CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142CCu;
label_6142cc:
    // 0x6142cc: 0xc17840e  jal         func_5E1038
label_6142d0:
    if (ctx->pc == 0x6142D0u) {
        ctx->pc = 0x6142D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142CCu;
        // 0x6142d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142D4u;
        goto label_6142d4;
    }
    ctx->pc = 0x6142CCu;
    SET_GPR_U32(ctx, 31, 0x6142D4u);
    ctx->pc = 0x6142D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6142CCu;
    // 0x6142d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6142CCu, 0x6142D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142D4u;
label_6142d4:
    // 0x6142d4: 0xc1782b6  jal         func_5E0AD8
label_6142d8:
    if (ctx->pc == 0x6142D8u) {
        ctx->pc = 0x6142D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142D4u;
        // 0x6142d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142DCu;
        goto label_6142dc;
    }
    ctx->pc = 0x6142D4u;
    SET_GPR_U32(ctx, 31, 0x6142DCu);
    ctx->pc = 0x6142D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6142D4u;
    // 0x6142d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6142D4u, 0x6142DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142DCu;
label_6142dc:
    // 0x6142dc: 0xc17840e  jal         func_5E1038
label_6142e0:
    if (ctx->pc == 0x6142E0u) {
        ctx->pc = 0x6142E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142DCu;
        // 0x6142e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142E4u;
        goto label_6142e4;
    }
    ctx->pc = 0x6142DCu;
    SET_GPR_U32(ctx, 31, 0x6142E4u);
    ctx->pc = 0x6142E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6142DCu;
    // 0x6142e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6142DCu, 0x6142E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6142E4u;
label_6142e4:
    // 0x6142e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6142e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6142e8:
    // 0x6142e8: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x6142e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_6142ec:
    // 0x6142ec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_6142f0:
    if (ctx->pc == 0x6142F0u) {
        ctx->pc = 0x6142F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142ECu;
        // 0x6142f0: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6142F4u;
        goto label_6142f4;
    }
    ctx->pc = 0x6142ECu;
    {
        const bool branch_taken_0x6142ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6142F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142ECu;
        // 0x6142f0: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6142ec) {
            ctx->pc = 0x614358u;
            goto label_614358;
        }
    }
    ctx->pc = 0x6142F4u;
label_6142f4:
    // 0x6142f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6142f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6142f8:
    // 0x6142f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_6142fc:
    if (ctx->pc == 0x6142FCu) {
        ctx->pc = 0x6142FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142F8u;
        // 0x6142fc: 0x8f9050f4  lw          $s0, 0x50F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614300u;
        goto label_614300;
    }
    ctx->pc = 0x6142F8u;
    {
        const bool branch_taken_0x6142f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6142FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6142F8u;
        // 0x6142fc: 0x8f9050f4  lw          $s0, 0x50F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6142f8) {
            ctx->pc = 0x614308u;
            goto label_614308;
        }
    }
    ctx->pc = 0x614300u;
label_614300:
    // 0x614300: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x614300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_614304:
    // 0x614304: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x614304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_614308:
    // 0x614308: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_61430c:
    if (ctx->pc == 0x61430Cu) {
        ctx->pc = 0x61430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614308u;
        // 0x61430c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614310u;
        goto label_614310;
    }
    ctx->pc = 0x614308u;
    {
        const bool branch_taken_0x614308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614308u;
        // 0x61430c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614308) {
            ctx->pc = 0x61434Cu;
            goto label_61434c;
        }
    }
    ctx->pc = 0x614310u;
label_614310:
    // 0x614310: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x614310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_614314:
    // 0x614314: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_614318:
    // 0x614318: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x614318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_61431c:
    // 0x61431c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x61431cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_614320:
    // 0x614320: 0x40f809  jalr        $v0
label_614324:
    if (ctx->pc == 0x614324u) {
        ctx->pc = 0x614324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614320u;
        // 0x614324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614328u;
        goto label_614328;
    }
    ctx->pc = 0x614320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x614328u);
        ctx->pc = 0x614324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614320u;
        // 0x614324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614320u, 0x614328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x614328u;
label_614328:
    // 0x614328: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_61432c:
    if (ctx->pc == 0x61432Cu) {
        ctx->pc = 0x61432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614328u;
        // 0x61432c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614330u;
        goto label_614330;
    }
    ctx->pc = 0x614328u;
    {
        const bool branch_taken_0x614328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614328u;
        // 0x61432c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614328) {
            ctx->pc = 0x61434Cu;
            goto label_61434c;
        }
    }
    ctx->pc = 0x614330u;
label_614330:
    // 0x614330: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x614330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_614334:
    // 0x614334: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_614338:
    // 0x614338: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x614338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_61433c:
    // 0x61433c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x61433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_614340:
    // 0x614340: 0x40f809  jalr        $v0
label_614344:
    if (ctx->pc == 0x614344u) {
        ctx->pc = 0x614344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614340u;
        // 0x614344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614348u;
        goto label_614348;
    }
    ctx->pc = 0x614340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x614348u);
        ctx->pc = 0x614344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614340u;
        // 0x614344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614340u, 0x614348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x614348u;
label_614348:
    // 0x614348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x614348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_61434c:
    // 0x61434c: 0x2511023  subu        $v0, $s2, $s1
    ctx->pc = 0x61434cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_614350:
    // 0x614350: 0x10000019  b           . + 4 + (0x19 << 2)
label_614354:
    if (ctx->pc == 0x614354u) {
        ctx->pc = 0x614354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614350u;
        // 0x614354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614358u;
        goto label_614358;
    }
    ctx->pc = 0x614350u;
    {
        const bool branch_taken_0x614350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614350u;
        // 0x614354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614350) {
            ctx->pc = 0x6143B8u;
            goto label_6143b8;
        }
    }
    ctx->pc = 0x614358u;
label_614358:
    // 0x614358: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x614358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61435c:
    // 0x61435c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_614360:
    if (ctx->pc == 0x614360u) {
        ctx->pc = 0x614360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61435Cu;
        // 0x614360: 0x8f9050f8  lw          $s0, 0x50F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614364u;
        goto label_614364;
    }
    ctx->pc = 0x61435Cu;
    {
        const bool branch_taken_0x61435c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x614360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61435Cu;
        // 0x614360: 0x8f9050f8  lw          $s0, 0x50F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61435c) {
            ctx->pc = 0x61436Cu;
            goto label_61436c;
        }
    }
    ctx->pc = 0x614364u;
label_614364:
    // 0x614364: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x614364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_614368:
    // 0x614368: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x614368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_61436c:
    // 0x61436c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_614370:
    if (ctx->pc == 0x614370u) {
        ctx->pc = 0x614370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61436Cu;
        // 0x614370: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614374u;
        goto label_614374;
    }
    ctx->pc = 0x61436Cu;
    {
        const bool branch_taken_0x61436c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61436Cu;
        // 0x614370: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61436c) {
            ctx->pc = 0x6143B0u;
            goto label_6143b0;
        }
    }
    ctx->pc = 0x614374u;
label_614374:
    // 0x614374: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x614374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_614378:
    // 0x614378: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_61437c:
    // 0x61437c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x61437cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_614380:
    // 0x614380: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x614380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_614384:
    // 0x614384: 0x40f809  jalr        $v0
label_614388:
    if (ctx->pc == 0x614388u) {
        ctx->pc = 0x614388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614384u;
        // 0x614388: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61438Cu;
        goto label_61438c;
    }
    ctx->pc = 0x614384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x61438Cu);
        ctx->pc = 0x614388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614384u;
        // 0x614388: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614384u, 0x61438Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x61438Cu;
label_61438c:
    // 0x61438c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_614390:
    if (ctx->pc == 0x614390u) {
        ctx->pc = 0x614390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61438Cu;
        // 0x614390: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614394u;
        goto label_614394;
    }
    ctx->pc = 0x61438Cu;
    {
        const bool branch_taken_0x61438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61438Cu;
        // 0x614390: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61438c) {
            ctx->pc = 0x6143B0u;
            goto label_6143b0;
        }
    }
    ctx->pc = 0x614394u;
label_614394:
    // 0x614394: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x614394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_614398:
    // 0x614398: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x614398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_61439c:
    // 0x61439c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x61439cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6143a0:
    // 0x6143a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6143a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6143a4:
    // 0x6143a4: 0x40f809  jalr        $v0
label_6143a8:
    if (ctx->pc == 0x6143A8u) {
        ctx->pc = 0x6143A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143A4u;
        // 0x6143a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6143ACu;
        goto label_6143ac;
    }
    ctx->pc = 0x6143A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6143ACu);
        ctx->pc = 0x6143A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143A4u;
        // 0x6143a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6143A4u, 0x6143ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6143ACu;
label_6143ac:
    // 0x6143ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6143acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6143b0:
    // 0x6143b0: 0x2321023  subu        $v0, $s1, $s2
    ctx->pc = 0x6143b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_6143b4:
    // 0x6143b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6143b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6143b8:
    // 0x6143b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6143b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6143bc:
    // 0x6143bc: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x6143bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_6143c0:
    // 0x6143c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_6143c4:
    if (ctx->pc == 0x6143C4u) {
        ctx->pc = 0x6143C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143C0u;
        // 0x6143c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6143C8u;
        goto label_6143c8;
    }
    ctx->pc = 0x6143C0u;
    {
        const bool branch_taken_0x6143c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6143C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143C0u;
        // 0x6143c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6143c0) {
            ctx->pc = 0x6143D0u;
            goto label_6143d0;
        }
    }
    ctx->pc = 0x6143C8u;
label_6143c8:
    // 0x6143c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_6143cc:
    if (ctx->pc == 0x6143CCu) {
        ctx->pc = 0x6143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143C8u;
        // 0x6143cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6143D0u;
        goto label_6143d0;
    }
    ctx->pc = 0x6143C8u;
    {
        const bool branch_taken_0x6143c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143C8u;
        // 0x6143cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6143c8) {
            ctx->pc = 0x6143DCu;
            goto label_6143dc;
        }
    }
    ctx->pc = 0x6143D0u;
label_6143d0:
    // 0x6143d0: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x6143d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_6143d4:
    // 0x6143d4: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x6143d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_6143d8:
    // 0x6143d8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6143d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6143dc:
    // 0x6143dc: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
label_6143e0:
    if (ctx->pc == 0x6143E0u) {
        ctx->pc = 0x6143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143DCu;
        // 0x6143e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6143E4u;
        goto label_6143e4;
    }
    ctx->pc = 0x6143DCu;
    {
        const bool branch_taken_0x6143dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6143E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143DCu;
        // 0x6143e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6143dc) {
            ctx->pc = 0x614420u;
            goto label_614420;
        }
    }
    ctx->pc = 0x6143E4u;
label_6143e4:
    // 0x6143e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6143e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6143e8:
    // 0x6143e8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_6143ec:
    if (ctx->pc == 0x6143ECu) {
        ctx->pc = 0x6143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143E8u;
        // 0x6143ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6143F0u;
        goto label_6143f0;
    }
    ctx->pc = 0x6143E8u;
    {
        const bool branch_taken_0x6143e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143E8u;
        // 0x6143ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6143e8) {
            ctx->pc = 0x614420u;
            goto label_614420;
        }
    }
    ctx->pc = 0x6143F0u;
label_6143f0:
    // 0x6143f0: 0xc175730  jal         func_5D5CC0
label_6143f4:
    if (ctx->pc == 0x6143F4u) {
        ctx->pc = 0x6143F8u;
        goto label_6143f8;
    }
    ctx->pc = 0x6143F0u;
    SET_GPR_U32(ctx, 31, 0x6143F8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6143F0u, 0x6143F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6143F8u;
label_6143f8:
    // 0x6143f8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x6143f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_6143fc:
    // 0x6143fc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_614400:
    if (ctx->pc == 0x614400u) {
        ctx->pc = 0x614400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6143FCu;
        // 0x614400: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614404u;
        goto label_614404;
    }
    ctx->pc = 0x6143FCu;
    {
        const bool branch_taken_0x6143fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6143fc) {
            ctx->pc = 0x614400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6143FCu;
            // 0x614400: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61441Cu;
            goto label_61441c;
        }
    }
    ctx->pc = 0x614404u;
label_614404:
    // 0x614404: 0xc17577a  jal         func_5D5DE8
label_614408:
    if (ctx->pc == 0x614408u) {
        ctx->pc = 0x614408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614404u;
        // 0x614408: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61440Cu;
        goto label_61440c;
    }
    ctx->pc = 0x614404u;
    SET_GPR_U32(ctx, 31, 0x61440Cu);
    ctx->pc = 0x614408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614404u;
    // 0x614408: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x614404u, 0x61440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61440Cu;
label_61440c:
    // 0x61440c: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x61440cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_614410:
    // 0x614410: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_614414:
    if (ctx->pc == 0x614414u) {
        ctx->pc = 0x614414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614410u;
        // 0x614414: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614418u;
        goto label_614418;
    }
    ctx->pc = 0x614410u;
    {
        const bool branch_taken_0x614410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x614414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614410u;
        // 0x614414: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614410) {
            ctx->pc = 0x614420u;
            goto label_614420;
        }
    }
    ctx->pc = 0x614418u;
label_614418:
    // 0x614418: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x614418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61441c:
    // 0x61441c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61441cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_614420:
    // 0x614420: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x614420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_614424:
    // 0x614424: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x614424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_614428:
    // 0x614428: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x614428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61442c:
    // 0x61442c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61442cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_614430:
    // 0x614430: 0x3e00008  jr          $ra
label_614434:
    if (ctx->pc == 0x614434u) {
        ctx->pc = 0x614434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614430u;
        // 0x614434: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x614438u;
        goto label_fallthrough_0x614430;
    }
    ctx->pc = 0x614430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614430u;
        // 0x614434: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x614430:
    ctx->pc = 0x614438u;
}
