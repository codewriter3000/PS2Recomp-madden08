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

// Function: FUN_006da518
// Address: 0x6da518 - 0x6da8b8
void FUN_006da518_0x6da518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006da518_0x6da518");
#endif

    switch (ctx->pc) {
        case 0x6da5dcu: goto label_6da5dc;
        case 0x6da5ecu: goto label_6da5ec;
        case 0x6da610u: goto label_6da610;
        case 0x6da628u: goto label_6da628;
        case 0x6da64cu: goto label_6da64c;
        case 0x6da680u: goto label_6da680;
        case 0x6da6b0u: goto label_6da6b0;
        case 0x6da700u: goto label_6da700;
        case 0x6da710u: goto label_6da710;
        case 0x6da73cu: goto label_6da73c;
        case 0x6da758u: goto label_6da758;
        case 0x6da780u: goto label_6da780;
        case 0x6da7acu: goto label_6da7ac;
        case 0x6da7c8u: goto label_6da7c8;
        case 0x6da810u: goto label_6da810;
        case 0x6da84cu: goto label_6da84c;
        case 0x6da870u: goto label_6da870;
        default: break;
    }

    ctx->pc = 0x6da518u;

    // 0x6da518: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6da518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6da51c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6da51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6da520: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x6da520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x6da524: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6da524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6da528: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6da528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6da52c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6da52cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da530: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6da530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6da534: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6da534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6da538: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6da538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6da53c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6da53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6da540: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x6da540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x6da544: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x6da544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x6da548: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x6da548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x6da54c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6da54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6da550: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x6da550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x6da554: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x6da554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x6da558: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x6da558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x6da55c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DA55Cu;
    {
        const bool branch_taken_0x6da55c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA55Cu;
        // 0x6da560: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da55c) {
            ctx->pc = 0x6DA578u;
            goto label_6da578;
        }
    }
    ctx->pc = 0x6DA564u;
    // 0x6da564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6da564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6da568: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DA568u;
    {
        const bool branch_taken_0x6da568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA568u;
        // 0x6da56c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da568) {
            ctx->pc = 0x6DA59Cu;
            goto label_6da59c;
        }
    }
    ctx->pc = 0x6DA570u;
    // 0x6da570: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6DA570u;
    {
        const bool branch_taken_0x6da570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA570u;
        // 0x6da574: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da570) {
            ctx->pc = 0x6DA5C8u;
            goto label_6da5c8;
        }
    }
    ctx->pc = 0x6DA578u;
label_6da578:
    // 0x6da578: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6da578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6da57c: 0x3c035453  lui         $v1, 0x5453
    ctx->pc = 0x6da57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21587 << 16));
    // 0x6da580: 0x245ed210  addiu       $fp, $v0, -0x2DF0
    ctx->pc = 0x6da580u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955536));
    // 0x6da584: 0x34634152  ori         $v1, $v1, 0x4152
    ctx->pc = 0x6da584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16722);
    // 0x6da588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6da588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6da58c: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x6da58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x6da590: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x6da590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x6da594: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DA594u;
    {
        const bool branch_taken_0x6da594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA594u;
        // 0x6da598: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da594) {
            ctx->pc = 0x6DA5C0u;
            goto label_6da5c0;
        }
    }
    ctx->pc = 0x6DA59Cu;
label_6da59c:
    // 0x6da59c: 0x3c035453  lui         $v1, 0x5453
    ctx->pc = 0x6da59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21587 << 16));
    // 0x6da5a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6da5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6da5a4: 0x34634454  ori         $v1, $v1, 0x4454
    ctx->pc = 0x6da5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17492);
    // 0x6da5a8: 0x245ed250  addiu       $fp, $v0, -0x2DB0
    ctx->pc = 0x6da5a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955600));
    // 0x6da5ac: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x6da5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x6da5b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6da5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6da5b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6da5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6da5b8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x6da5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x6da5bc: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x6da5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_6da5c0:
    // 0x6da5c0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x6da5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x6da5c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6da5c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6da5c8:
    // 0x6da5c8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6da5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6da5cc: 0x3c17008f  lui         $s7, 0x8F
    ctx->pc = 0x6da5ccu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)143 << 16));
    // 0x6da5d0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6da5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6da5d4: 0xc126888  jal         func_49A220
    ctx->pc = 0x6DA5D4u;
    SET_GPR_U32(ctx, 31, 0x6DA5DCu);
    ctx->pc = 0x6DA5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA5D4u;
    // 0x6da5d8: 0x3c15008f  lui         $s5, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6DA5D4u, 0x6DA5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA5DCu;
label_6da5dc:
    // 0x6da5dc: 0x2414fffd  addiu       $s4, $zero, -0x3
    ctx->pc = 0x6da5dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x6da5e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6da5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6da5e4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6DA5E4u;
    SET_GPR_U32(ctx, 31, 0x6DA5ECu);
    ctx->pc = 0x6DA5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA5E4u;
    // 0x6da5e8: 0x2413fffe  addiu       $s3, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6DA5E4u, 0x6DA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA5ECu;
label_6da5ec:
    // 0x6da5ec: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x6da5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6da5f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6da5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6da5f4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6da5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6da5f8: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x6da5f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da5fc: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x6da5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6da600: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6da600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6da604: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x6da604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x6da608: 0x8fb10060  lw          $s1, 0x60($sp)
    ctx->pc = 0x6da608u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6da60c: 0x0  nop
    ctx->pc = 0x6da60cu;
    // NOP
label_6da610:
    // 0x6da610: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x6da610u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6da614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6da614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da618: 0x26e5b200  addiu       $a1, $s7, -0x4E00
    ctx->pc = 0x6da618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947328));
    // 0x6da61c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6da61cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA620u;
    SET_GPR_U32(ctx, 31, 0x6DA628u);
    ctx->pc = 0x6DA624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA620u;
    // 0x6da624: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA620u, 0x6DA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA628u;
label_6da628:
    // 0x6da628: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6da628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6da62c: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x6da62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x6da630: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x6da630u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6da634: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DA634u;
    {
        const bool branch_taken_0x6da634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA634u;
        // 0x6da638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da634) {
            ctx->pc = 0x6DA658u;
            goto label_6da658;
        }
    }
    ctx->pc = 0x6DA63Cu;
    // 0x6da63c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6da63cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6da640: 0x26a5b248  addiu       $a1, $s5, -0x4DB8
    ctx->pc = 0x6da640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947400));
    // 0x6da644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DA644u;
    SET_GPR_U32(ctx, 31, 0x6DA64Cu);
    ctx->pc = 0x6DA648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA644u;
    // 0x6da648: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DA644u, 0x6DA64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA64Cu;
label_6da64c:
    // 0x6da64c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6DA64Cu;
    {
        const bool branch_taken_0x6da64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da64c) {
            ctx->pc = 0x6DA650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA64Cu;
            // 0x6da650: 0xae330000  sw          $s3, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA658u;
            goto label_6da658;
        }
    }
    ctx->pc = 0x6DA654u;
    // 0x6da654: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x6da654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
label_6da658:
    // 0x6da658: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6da658u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6da65c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6da65cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6da660: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6da660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6da664: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6da664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da668: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6DA668u;
    {
        const bool branch_taken_0x6da668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA668u;
        // 0x6da66c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da668) {
            ctx->pc = 0x6DA610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da610;
        }
    }
    ctx->pc = 0x6DA670u;
    // 0x6da670: 0x8fb20060  lw          $s2, 0x60($sp)
    ctx->pc = 0x6da670u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6da674: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6da674u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da678: 0x8fb00068  lw          $s0, 0x68($sp)
    ctx->pc = 0x6da678u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6da67c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x6da67cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6da680:
    // 0x6da680: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6da680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6da684: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6da684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6da688: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x6da688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6da68c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6da68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6da690: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x6da690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x6da694: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6da694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6da698: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x6da698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6da69c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6da69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da6a0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA6A0u;
    {
        const bool branch_taken_0x6da6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da6a0) {
            ctx->pc = 0x6DA6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA6A0u;
            // 0x6da6a4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA6B4u;
            goto label_6da6b4;
        }
    }
    ctx->pc = 0x6DA6A8u;
    // 0x6da6a8: 0xc1b5f6c  jal         func_6D7DB0
    ctx->pc = 0x6DA6A8u;
    SET_GPR_U32(ctx, 31, 0x6DA6B0u);
    ctx->pc = 0x6DA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA6A8u;
    // 0x6da6ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7DB0u, 0x6DA6A8u, 0x6DA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA6B0u;
label_6da6b0:
    // 0x6da6b0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6da6b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6da6b4:
    // 0x6da6b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6da6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6da6b8: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6da6b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da6bc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6DA6BCu;
    {
        const bool branch_taken_0x6da6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA6BCu;
        // 0x6da6c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da6bc) {
            ctx->pc = 0x6DA680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da680;
        }
    }
    ctx->pc = 0x6DA6C4u;
    // 0x6da6c4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6da6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da6c8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6da6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6da6cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6da6ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da6d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DA6D0u;
    {
        const bool branch_taken_0x6da6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA6D0u;
        // 0x6da6d4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da6d0) {
            ctx->pc = 0x6DA6E8u;
            goto label_6da6e8;
        }
    }
    ctx->pc = 0x6DA6D8u;
    // 0x6da6d8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6da6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6da6dc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6da6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da6e0: 0x5440006a  bnel        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x6DA6E0u;
    {
        const bool branch_taken_0x6da6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da6e0) {
            ctx->pc = 0x6DA6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA6E0u;
            // 0x6da6e4: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA88Cu;
            goto label_6da88c;
        }
    }
    ctx->pc = 0x6DA6E8u;
label_6da6e8:
    // 0x6da6e8: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x6da6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6da6ec: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x6da6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6da6f0: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6DA6F0u;
    {
        const bool branch_taken_0x6da6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA6F0u;
        // 0x6da6f4: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da6f0) {
            ctx->pc = 0x6DA7FCu;
            goto label_6da7fc;
        }
    }
    ctx->pc = 0x6DA6F8u;
    // 0x6da6f8: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x6da6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x6da6fc: 0x27c30010  addiu       $v1, $fp, 0x10
    ctx->pc = 0x6da6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_6da700:
    // 0x6da700: 0x8fb1006c  lw          $s1, 0x6C($sp)
    ctx->pc = 0x6da700u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x6da704: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x6da704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x6da708: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6da708u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da70c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6da70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6da710:
    // 0x6da710: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6da710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6da714: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6da714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6da718: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6da718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6da71c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x6da71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6da720: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6da720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6da724: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x6da724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x6da728: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6da728u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6da72c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6da72cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6da730: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x6da730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x6da734: 0xc1b5e70  jal         func_6D79C0
    ctx->pc = 0x6DA734u;
    SET_GPR_U32(ctx, 31, 0x6DA73Cu);
    ctx->pc = 0x6DA738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA734u;
    // 0x6da738: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D79C0u, 0x6DA734u, 0x6DA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA73Cu;
label_6da73c:
    // 0x6da73c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6da73cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6da740: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6da740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da744: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6DA744u;
    {
        const bool branch_taken_0x6da744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA744u;
        // 0x6da748: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da744) {
            ctx->pc = 0x6DA710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da710;
        }
    }
    ctx->pc = 0x6DA74Cu;
    // 0x6da74c: 0x8fb50068  lw          $s5, 0x68($sp)
    ctx->pc = 0x6da74cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6da750: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6da750u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da754: 0x8fb40060  lw          $s4, 0x60($sp)
    ctx->pc = 0x6da754u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_6da758:
    // 0x6da758: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x6da758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6da75c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x6da75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6da760: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6da760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da764: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6DA764u;
    {
        const bool branch_taken_0x6da764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da764) {
            ctx->pc = 0x6DA768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA764u;
            // 0x6da768: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA7D8u;
            goto label_6da7d8;
        }
    }
    ctx->pc = 0x6DA76Cu;
    // 0x6da76c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6da76cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da770: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x6da770u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da774: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x6da774u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da778: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x6da778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x6da77c: 0x0  nop
    ctx->pc = 0x6da77cu;
    // NOP
label_6da780:
    // 0x6da780: 0x2d28026  xor         $s0, $s6, $s2
    ctx->pc = 0x6da780u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 18));
    // 0x6da784: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6da784u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6da788: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x6da788u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6da78c: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x6da78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6da790: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6da790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6da794: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x6da794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x6da798: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6da798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da79c: 0x8fc7000c  lw          $a3, 0xC($fp)
    ctx->pc = 0x6da79cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x6da7a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6da7a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6da7a4: 0xc1b5f86  jal         func_6D7E18
    ctx->pc = 0x6DA7A4u;
    SET_GPR_U32(ctx, 31, 0x6DA7ACu);
    ctx->pc = 0x6DA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA7A4u;
    // 0x6da7a8: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7E18u, 0x6DA7A4u, 0x6DA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA7ACu;
label_6da7ac:
    // 0x6da7ac: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x6da7acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6da7b0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6da7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6da7b4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6da7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6da7b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6da7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da7bc: 0x8fc7000c  lw          $a3, 0xC($fp)
    ctx->pc = 0x6da7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x6da7c0: 0xc1b5f86  jal         func_6D7E18
    ctx->pc = 0x6DA7C0u;
    SET_GPR_U32(ctx, 31, 0x6DA7C8u);
    ctx->pc = 0x6DA7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA7C0u;
    // 0x6da7c4: 0x34a5fffc  ori         $a1, $a1, 0xFFFC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7E18u, 0x6DA7C0u, 0x6DA7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA7C8u;
label_6da7c8:
    // 0x6da7c8: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x6da7c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da7cc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6DA7CCu;
    {
        const bool branch_taken_0x6da7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA7CCu;
        // 0x6da7d0: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da7cc) {
            ctx->pc = 0x6DA780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da780;
        }
    }
    ctx->pc = 0x6DA7D4u;
    // 0x6da7d4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6da7d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6da7d8:
    // 0x6da7d8: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x6da7d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x6da7dc: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6da7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da7e0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x6DA7E0u;
    {
        const bool branch_taken_0x6da7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA7E0u;
        // 0x6da7e4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da7e0) {
            ctx->pc = 0x6DA758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da758;
        }
    }
    ctx->pc = 0x6DA7E8u;
    // 0x6da7e8: 0x8fbe0064  lw          $fp, 0x64($sp)
    ctx->pc = 0x6da7e8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6da7ec: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6da7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6da7f0: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x6da7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6da7f4: 0x1443ffc2  bne         $v0, $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x6DA7F4u;
    {
        const bool branch_taken_0x6da7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA7F4u;
        // 0x6da7f8: 0x27c30010  addiu       $v1, $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da7f4) {
            ctx->pc = 0x6DA700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da700;
        }
    }
    ctx->pc = 0x6DA7FCu;
label_6da7fc:
    // 0x6da7fc: 0x8fb30068  lw          $s3, 0x68($sp)
    ctx->pc = 0x6da7fcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6da800: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6da800u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da804: 0x8fb20060  lw          $s2, 0x60($sp)
    ctx->pc = 0x6da804u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6da808: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x6da808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da80c: 0x0  nop
    ctx->pc = 0x6da80cu;
    // NOP
label_6da810:
    // 0x6da810: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x6da810u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6da814: 0x24e20003  addiu       $v0, $a3, 0x3
    ctx->pc = 0x6da814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x6da818: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6da818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da81c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x6DA81Cu;
    {
        const bool branch_taken_0x6da81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6da81c) {
            ctx->pc = 0x6DA820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA81Cu;
            // 0x6da820: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA874u;
            goto label_6da874;
        }
    }
    ctx->pc = 0x6DA824u;
    // 0x6da824: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x6da824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x6da828: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x6da828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6da82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6da82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6da830: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x6da830u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6da834: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x6da834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6da838: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x6da838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6da83c: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x6da83cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6da840: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x6da840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x6da844: 0xc1b5f0a  jal         func_6D7C28
    ctx->pc = 0x6DA844u;
    SET_GPR_U32(ctx, 31, 0x6DA84Cu);
    ctx->pc = 0x6DA848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA844u;
    // 0x6da848: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7C28u, 0x6DA844u, 0x6DA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA84Cu;
label_6da84c:
    // 0x6da84c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6da84cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6da850: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x6da850u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6da854: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x6da854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6da858: 0x3508fffc  ori         $t0, $t0, 0xFFFC
    ctx->pc = 0x6da858u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65532);
    // 0x6da85c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x6da85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6da860: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x6da860u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6da864: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x6da864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x6da868: 0xc1b5f0a  jal         func_6D7C28
    ctx->pc = 0x6DA868u;
    SET_GPR_U32(ctx, 31, 0x6DA870u);
    ctx->pc = 0x6DA86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA868u;
    // 0x6da86c: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7C28u, 0x6DA868u, 0x6DA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA870u;
label_6da870:
    // 0x6da870: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6da870u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6da874:
    // 0x6da874: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x6da874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x6da878: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6da878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6da87c: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6da87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6da880: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x6DA880u;
    {
        const bool branch_taken_0x6da880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA880u;
        // 0x6da884: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da880) {
            ctx->pc = 0x6DA810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da810;
        }
    }
    ctx->pc = 0x6DA888u;
    // 0x6da888: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6da888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_6da88c:
    // 0x6da88c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6da88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6da890: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6da890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6da894: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6da894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6da898: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6da898u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6da89c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x6da89cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6da8a0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x6da8a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6da8a4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x6da8a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6da8a8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x6da8a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6da8ac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6da8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6da8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA8B0u;
        // 0x6da8b4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA8B8u;
}
