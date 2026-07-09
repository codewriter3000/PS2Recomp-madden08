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

// Function: FUN_002c8450
// Address: 0x2c8450 - 0x2c8580
void FUN_002c8450_0x2c8450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8450_0x2c8450");
#endif

    switch (ctx->pc) {
        case 0x2c8450u: goto label_2c8450;
        case 0x2c8454u: goto label_2c8454;
        case 0x2c8458u: goto label_2c8458;
        case 0x2c845cu: goto label_2c845c;
        case 0x2c8460u: goto label_2c8460;
        case 0x2c8464u: goto label_2c8464;
        case 0x2c8468u: goto label_2c8468;
        case 0x2c846cu: goto label_2c846c;
        case 0x2c8470u: goto label_2c8470;
        case 0x2c8474u: goto label_2c8474;
        case 0x2c8478u: goto label_2c8478;
        case 0x2c847cu: goto label_2c847c;
        case 0x2c8480u: goto label_2c8480;
        case 0x2c8484u: goto label_2c8484;
        case 0x2c8488u: goto label_2c8488;
        case 0x2c848cu: goto label_2c848c;
        case 0x2c8490u: goto label_2c8490;
        case 0x2c8494u: goto label_2c8494;
        case 0x2c8498u: goto label_2c8498;
        case 0x2c849cu: goto label_2c849c;
        case 0x2c84a0u: goto label_2c84a0;
        case 0x2c84a4u: goto label_2c84a4;
        case 0x2c84a8u: goto label_2c84a8;
        case 0x2c84acu: goto label_2c84ac;
        case 0x2c84b0u: goto label_2c84b0;
        case 0x2c84b4u: goto label_2c84b4;
        case 0x2c84b8u: goto label_2c84b8;
        case 0x2c84bcu: goto label_2c84bc;
        case 0x2c84c0u: goto label_2c84c0;
        case 0x2c84c4u: goto label_2c84c4;
        case 0x2c84c8u: goto label_2c84c8;
        case 0x2c84ccu: goto label_2c84cc;
        case 0x2c84d0u: goto label_2c84d0;
        case 0x2c84d4u: goto label_2c84d4;
        case 0x2c84d8u: goto label_2c84d8;
        case 0x2c84dcu: goto label_2c84dc;
        case 0x2c84e0u: goto label_2c84e0;
        case 0x2c84e4u: goto label_2c84e4;
        case 0x2c84e8u: goto label_2c84e8;
        case 0x2c84ecu: goto label_2c84ec;
        case 0x2c84f0u: goto label_2c84f0;
        case 0x2c84f4u: goto label_2c84f4;
        case 0x2c84f8u: goto label_2c84f8;
        case 0x2c84fcu: goto label_2c84fc;
        case 0x2c8500u: goto label_2c8500;
        case 0x2c8504u: goto label_2c8504;
        case 0x2c8508u: goto label_2c8508;
        case 0x2c850cu: goto label_2c850c;
        case 0x2c8510u: goto label_2c8510;
        case 0x2c8514u: goto label_2c8514;
        case 0x2c8518u: goto label_2c8518;
        case 0x2c851cu: goto label_2c851c;
        case 0x2c8520u: goto label_2c8520;
        case 0x2c8524u: goto label_2c8524;
        case 0x2c8528u: goto label_2c8528;
        case 0x2c852cu: goto label_2c852c;
        case 0x2c8530u: goto label_2c8530;
        case 0x2c8534u: goto label_2c8534;
        case 0x2c8538u: goto label_2c8538;
        case 0x2c853cu: goto label_2c853c;
        case 0x2c8540u: goto label_2c8540;
        case 0x2c8544u: goto label_2c8544;
        case 0x2c8548u: goto label_2c8548;
        case 0x2c854cu: goto label_2c854c;
        case 0x2c8550u: goto label_2c8550;
        case 0x2c8554u: goto label_2c8554;
        case 0x2c8558u: goto label_2c8558;
        case 0x2c855cu: goto label_2c855c;
        case 0x2c8560u: goto label_2c8560;
        case 0x2c8564u: goto label_2c8564;
        case 0x2c8568u: goto label_2c8568;
        case 0x2c856cu: goto label_2c856c;
        case 0x2c8570u: goto label_2c8570;
        case 0x2c8574u: goto label_2c8574;
        case 0x2c8578u: goto label_2c8578;
        case 0x2c857cu: goto label_2c857c;
        default: break;
    }

    ctx->pc = 0x2c8450u;

label_2c8450:
    // 0x2c8450: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2c8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_2c8454:
    // 0x2c8454: 0xaf80071c  sw          $zero, 0x71C($gp)
    ctx->pc = 0x2c8454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 0));
label_2c8458:
    // 0x2c8458: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2c8458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_2c845c:
    // 0x2c845c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2c845cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2c8460:
    // 0x2c8460: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2c8460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_2c8464:
    // 0x2c8464: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2c8464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_2c8468:
    // 0x2c8468: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2c8468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_2c846c:
    // 0x2c846c: 0x3c110071  lui         $s1, 0x71
    ctx->pc = 0x2c846cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)113 << 16));
label_2c8470:
    // 0x2c8470: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2c8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_2c8474:
    // 0x2c8474: 0x24120100  addiu       $s2, $zero, 0x100
    ctx->pc = 0x2c8474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_2c8478:
    // 0x2c8478: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2c8478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_2c847c:
    // 0x2c847c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x2c847cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
label_2c8480:
    // 0x2c8480: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2c8480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_2c8484:
    // 0x2c8484: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2c8484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8488:
    // 0x2c8488: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2c8488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_2c848c:
    // 0x2c848c: 0xc1c2510  jal         func_709440
label_2c8490:
    if (ctx->pc == 0x2C8490u) {
        ctx->pc = 0x2C8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C848Cu;
        // 0x2c8490: 0x26130ff8  addiu       $s3, $s0, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8494u;
        goto label_2c8494;
    }
    ctx->pc = 0x2C848Cu;
    SET_GPR_U32(ctx, 31, 0x2C8494u);
    ctx->pc = 0x2C8490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C848Cu;
    // 0x2c8490: 0x26130ff8  addiu       $s3, $s0, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C848Cu, 0x2C8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8494u;
label_2c8494:
    // 0x2c8494: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x2c8494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c8498:
    // 0x2c8498: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2c8498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2c849c:
    // 0x2c849c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c84a0:
    // 0x2c84a0: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x2c84a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c84a4:
    // 0x2c84a4: 0xc1c1fcc  jal         func_707F30
label_2c84a8:
    if (ctx->pc == 0x2C84A8u) {
        ctx->pc = 0x2C84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84A4u;
        // 0x2c84a8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84ACu;
        goto label_2c84ac;
    }
    ctx->pc = 0x2C84A4u;
    SET_GPR_U32(ctx, 31, 0x2C84ACu);
    ctx->pc = 0x2C84A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C84A4u;
    // 0x2c84a8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x2C84A4u, 0x2C84ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C84ACu;
label_2c84ac:
    // 0x2c84ac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c84acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2c84b0:
    // 0x2c84b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c84b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c84b4:
    // 0x2c84b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c84b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c84b8:
    // 0x2c84b8: 0xc1f1cc4  jal         func_7C7310
label_2c84bc:
    if (ctx->pc == 0x2C84BCu) {
        ctx->pc = 0x2C84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84B8u;
        // 0x2c84bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84C0u;
        goto label_2c84c0;
    }
    ctx->pc = 0x2C84B8u;
    SET_GPR_U32(ctx, 31, 0x2C84C0u);
    ctx->pc = 0x2C84BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C84B8u;
    // 0x2c84bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C84B8u, 0x2C84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C84C0u;
label_2c84c0:
    // 0x2c84c0: 0xc1ba5a0  jal         func_6E9680
label_2c84c4:
    if (ctx->pc == 0x2C84C4u) {
        ctx->pc = 0x2C84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84C0u;
        // 0x2c84c4: 0xaf820718  sw          $v0, 0x718($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1816), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84C8u;
        goto label_2c84c8;
    }
    ctx->pc = 0x2C84C0u;
    SET_GPR_U32(ctx, 31, 0x2C84C8u);
    ctx->pc = 0x2C84C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C84C0u;
    // 0x2c84c4: 0xaf820718  sw          $v0, 0x718($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1816), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C84C0u, 0x2C84C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C84C8u;
label_2c84c8:
    // 0x2c84c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c84c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c84cc:
    // 0x2c84cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c84ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c84d0:
    // 0x2c84d0: 0x262697c8  addiu       $a2, $s1, -0x6838
    ctx->pc = 0x2c84d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940616));
label_2c84d4:
    // 0x2c84d4: 0xc1fd1fc  jal         func_7F47F0
label_2c84d8:
    if (ctx->pc == 0x2C84D8u) {
        ctx->pc = 0x2C84D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84D4u;
        // 0x2c84d8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84DCu;
        goto label_2c84dc;
    }
    ctx->pc = 0x2C84D4u;
    SET_GPR_U32(ctx, 31, 0x2C84DCu);
    ctx->pc = 0x2C84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C84D4u;
    // 0x2c84d8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x2C84D4u, 0x2C84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C84DCu;
label_2c84dc:
    // 0x2c84dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2c84dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2c84e0:
    // 0x2c84e0: 0x8e020ff8  lw          $v0, 0xFF8($s0)
    ctx->pc = 0x2c84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4088)));
label_2c84e4:
    // 0x2c84e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c84e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c84e8:
    // 0x2c84e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c84e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c84ec:
    // 0x2c84ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c84ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c84f0:
    // 0x2c84f0: 0x40f809  jalr        $v0
label_2c84f4:
    if (ctx->pc == 0x2C84F4u) {
        ctx->pc = 0x2C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84F0u;
        // 0x2c84f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C84F8u;
        goto label_2c84f8;
    }
    ctx->pc = 0x2C84F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C84F8u);
        ctx->pc = 0x2C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84F0u;
        // 0x2c84f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C84F0u, 0x2C84F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C84F8u;
label_2c84f8:
    // 0x2c84f8: 0x8f83071c  lw          $v1, 0x71C($gp)
    ctx->pc = 0x2c84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1820)));
label_2c84fc:
    // 0x2c84fc: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_2c8500:
    if (ctx->pc == 0x2C8500u) {
        ctx->pc = 0x2C8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84FCu;
        // 0x2c8500: 0x26830ff8  addiu       $v1, $s4, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8504u;
        goto label_2c8504;
    }
    ctx->pc = 0x2C84FCu;
    {
        const bool branch_taken_0x2c84fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C84FCu;
        // 0x2c8500: 0x26830ff8  addiu       $v1, $s4, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c84fc) {
            ctx->pc = 0x2C853Cu;
            goto label_2c853c;
        }
    }
    ctx->pc = 0x2C8504u;
label_2c8504:
    // 0x2c8504: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2c8504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2c8508:
    // 0x2c8508: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c8508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c850c:
    // 0x2c850c: 0x8f850718  lw          $a1, 0x718($gp)
    ctx->pc = 0x2c850cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1816)));
label_2c8510:
    // 0x2c8510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c8510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8514:
    // 0x2c8514: 0x40f809  jalr        $v0
label_2c8518:
    if (ctx->pc == 0x2C8518u) {
        ctx->pc = 0x2C8518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8514u;
        // 0x2c8518: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C851Cu;
        goto label_2c851c;
    }
    ctx->pc = 0x2C8514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C851Cu);
        ctx->pc = 0x2C8518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8514u;
        // 0x2c8518: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8514u, 0x2C851Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C851Cu;
label_2c851c:
    // 0x2c851c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2c8520:
    if (ctx->pc == 0x2C8520u) {
        ctx->pc = 0x2C8520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C851Cu;
        // 0x2c8520: 0xaf82071c  sw          $v0, 0x71C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8524u;
        goto label_2c8524;
    }
    ctx->pc = 0x2C851Cu;
    {
        const bool branch_taken_0x2c851c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C851Cu;
        // 0x2c8520: 0xaf82071c  sw          $v0, 0x71C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c851c) {
            ctx->pc = 0x2C8538u;
            goto label_2c8538;
        }
    }
    ctx->pc = 0x2C8524u;
label_2c8524:
    // 0x2c8524: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2c8524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c8528:
    // 0x2c8528: 0x40f809  jalr        $v0
label_2c852c:
    if (ctx->pc == 0x2C852Cu) {
        ctx->pc = 0x2C852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8528u;
        // 0x2c852c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8530u;
        goto label_2c8530;
    }
    ctx->pc = 0x2C8528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8530u);
        ctx->pc = 0x2C852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8528u;
        // 0x2c852c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8528u, 0x2C8530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8530u;
label_2c8530:
    // 0x2c8530: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c8534:
    if (ctx->pc == 0x2C8534u) {
        ctx->pc = 0x2C8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8530u;
        // 0x2c8534: 0xaf82071c  sw          $v0, 0x71C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8538u;
        goto label_2c8538;
    }
    ctx->pc = 0x2C8530u;
    {
        const bool branch_taken_0x2c8530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8530u;
        // 0x2c8534: 0xaf82071c  sw          $v0, 0x71C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8530) {
            ctx->pc = 0x2C8548u;
            goto label_2c8548;
        }
    }
    ctx->pc = 0x2C8538u;
label_2c8538:
    // 0x2c8538: 0x26830ff8  addiu       $v1, $s4, 0xFF8
    ctx->pc = 0x2c8538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
label_2c853c:
    // 0x2c853c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c853cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2c8540:
    // 0x2c8540: 0x40f809  jalr        $v0
label_2c8544:
    if (ctx->pc == 0x2C8544u) {
        ctx->pc = 0x2C8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8540u;
        // 0x2c8544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8548u;
        goto label_2c8548;
    }
    ctx->pc = 0x2C8540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8548u);
        ctx->pc = 0x2C8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8540u;
        // 0x2c8544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8540u, 0x2C8548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8548u;
label_2c8548:
    // 0x2c8548: 0xc1ba5a0  jal         func_6E9680
label_2c854c:
    if (ctx->pc == 0x2C854Cu) {
        ctx->pc = 0x2C8550u;
        goto label_2c8550;
    }
    ctx->pc = 0x2C8548u;
    SET_GPR_U32(ctx, 31, 0x2C8550u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C8548u, 0x2C8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8550u;
label_2c8550:
    // 0x2c8550: 0x26a597c8  addiu       $a1, $s5, -0x6838
    ctx->pc = 0x2c8550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940616));
label_2c8554:
    // 0x2c8554: 0xc1fd222  jal         func_7F4888
label_2c8558:
    if (ctx->pc == 0x2C8558u) {
        ctx->pc = 0x2C8558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8554u;
        // 0x2c8558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C855Cu;
        goto label_2c855c;
    }
    ctx->pc = 0x2C8554u;
    SET_GPR_U32(ctx, 31, 0x2C855Cu);
    ctx->pc = 0x2C8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8554u;
    // 0x2c8558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x2C8554u, 0x2C855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C855Cu;
label_2c855c:
    // 0x2c855c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2c855cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2c8560:
    // 0x2c8560: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2c8560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2c8564:
    // 0x2c8564: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2c8564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2c8568:
    // 0x2c8568: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2c8568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2c856c:
    // 0x2c856c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2c856cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2c8570:
    // 0x2c8570: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2c8570u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2c8574:
    // 0x2c8574: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2c8574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2c8578:
    // 0x2c8578: 0x3e00008  jr          $ra
label_2c857c:
    if (ctx->pc == 0x2C857Cu) {
        ctx->pc = 0x2C857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8578u;
        // 0x2c857c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8580u;
        goto label_fallthrough_0x2c8578;
    }
    ctx->pc = 0x2C8578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8578u;
        // 0x2c857c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c8578:
    ctx->pc = 0x2C8580u;
}
