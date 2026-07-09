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

// Function: FUN_004418c8
// Address: 0x4418c8 - 0x441aa0
void FUN_004418c8_0x4418c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004418c8_0x4418c8");
#endif

    switch (ctx->pc) {
        case 0x441928u: goto label_441928;
        case 0x441958u: goto label_441958;
        case 0x44196cu: goto label_44196c;
        case 0x441980u: goto label_441980;
        case 0x44199cu: goto label_44199c;
        case 0x4419c0u: goto label_4419c0;
        case 0x4419dcu: goto label_4419dc;
        case 0x4419ecu: goto label_4419ec;
        case 0x441a04u: goto label_441a04;
        case 0x441a14u: goto label_441a14;
        case 0x441a1cu: goto label_441a1c;
        case 0x441a30u: goto label_441a30;
        case 0x441a40u: goto label_441a40;
        case 0x441a50u: goto label_441a50;
        case 0x441a60u: goto label_441a60;
        case 0x441a70u: goto label_441a70;
        case 0x441a80u: goto label_441a80;
        default: break;
    }

    ctx->pc = 0x4418c8u;

    // 0x4418c8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4418c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x4418cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4418ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4418d0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4418d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4418d4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4418d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4418d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4418d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4418dc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4418dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4418e0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4418e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4418e4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4418e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4418e8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4418e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4418ec: 0x10820041  beq         $a0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4418ECu;
    {
        const bool branch_taken_0x4418ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4418F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4418ECu;
        // 0x4418f0: 0xffbf00b0  sd          $ra, 0xB0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4418ec) {
            ctx->pc = 0x4419F4u;
            goto label_4419f4;
        }
    }
    ctx->pc = 0x4418F4u;
    // 0x4418f4: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x4418f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4418f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4418F8u;
    {
        const bool branch_taken_0x4418f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4418FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4418F8u;
        // 0x4418fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4418f8) {
            ctx->pc = 0x441910u;
            goto label_441910;
        }
    }
    ctx->pc = 0x441900u;
    // 0x441900: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x441900u;
    {
        const bool branch_taken_0x441900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441900u;
        // 0x441904: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441900) {
            ctx->pc = 0x441A0Cu;
            goto label_441a0c;
        }
    }
    ctx->pc = 0x441908u;
    // 0x441908: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x441908u;
    {
        const bool branch_taken_0x441908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441908u;
        // 0x44190c: 0x7bb100f0  lq          $s1, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441908) {
            ctx->pc = 0x441A88u;
            goto label_441a88;
        }
    }
    ctx->pc = 0x441910u;
label_441910:
    // 0x441910: 0x480005b  bltz        $a0, . + 4 + (0x5B << 2)
    ctx->pc = 0x441910u;
    {
        const bool branch_taken_0x441910 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x441914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441910u;
        // 0x441914: 0x2c920001  sltiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x441910) {
            ctx->pc = 0x441A80u;
            goto label_441a80;
        }
    }
    ctx->pc = 0x441918u;
    // 0x441918: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x441918u;
    {
        const bool branch_taken_0x441918 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x44191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441918u;
        // 0x44191c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441918) {
            ctx->pc = 0x441940u;
            goto label_441940;
        }
    }
    ctx->pc = 0x441920u;
    // 0x441920: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x441920u;
    SET_GPR_U32(ctx, 31, 0x441928u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x441920u, 0x441928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441928u;
label_441928:
    // 0x441928: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x441928u;
    {
        const bool branch_taken_0x441928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441928u;
        // 0x44192c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441928) {
            ctx->pc = 0x44193Cu;
            goto label_44193c;
        }
    }
    ctx->pc = 0x441930u;
    // 0x441930: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x441930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441934: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x441934u;
    {
        const bool branch_taken_0x441934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441934u;
        // 0x441938: 0x24a5e080  addiu       $a1, $a1, -0x1F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441934) {
            ctx->pc = 0x4419E4u;
            goto label_4419e4;
        }
    }
    ctx->pc = 0x44193Cu;
label_44193c:
    // 0x44193c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44193cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_441940:
    // 0x441940: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x441940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x441944: 0x9050e090  lbu         $s0, -0x1F70($v0)
    ctx->pc = 0x441944u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294959248)));
    // 0x441948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x441948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44194c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x44194cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x441950: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x441950u;
    SET_GPR_U32(ctx, 31, 0x441958u);
    ctx->pc = 0x441954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441950u;
    // 0x441954: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x441950u, 0x441958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441958u;
label_441958:
    // 0x441958: 0x27a40041  addiu       $a0, $sp, 0x41
    ctx->pc = 0x441958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x44195c: 0xa3b00040  sb          $s0, 0x40($sp)
    ctx->pc = 0x44195cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 16));
    // 0x441960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x441960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441964: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x441964u;
    SET_GPR_U32(ctx, 31, 0x44196Cu);
    ctx->pc = 0x441968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441964u;
    // 0x441968: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x441964u, 0x44196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44196Cu;
label_44196c:
    // 0x44196c: 0x27a40061  addiu       $a0, $sp, 0x61
    ctx->pc = 0x44196cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x441970: 0xa3b00060  sb          $s0, 0x60($sp)
    ctx->pc = 0x441970u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 16));
    // 0x441974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x441974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441978: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x441978u;
    SET_GPR_U32(ctx, 31, 0x441980u);
    ctx->pc = 0x44197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441978u;
    // 0x44197c: 0x2406004f  addiu       $a2, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x441978u, 0x441980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441980u;
label_441980:
    // 0x441980: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x441980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x441984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x441984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441988: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x441988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44198c: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x44198cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x441990: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x441990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441994: 0xc103b8c  jal         func_40EE30
    ctx->pc = 0x441994u;
    SET_GPR_U32(ctx, 31, 0x44199Cu);
    ctx->pc = 0x441998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441994u;
    // 0x441998: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EE30u, 0x441994u, 0x44199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44199Cu;
label_44199c:
    // 0x44199c: 0x83a30040  lb          $v1, 0x40($sp)
    ctx->pc = 0x44199cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4419a0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x4419a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4419a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4419A4u;
    {
        const bool branch_taken_0x4419a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4419A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4419A4u;
        // 0x4419a8: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4419a4) {
            ctx->pc = 0x4419C4u;
            goto label_4419c4;
        }
    }
    ctx->pc = 0x4419ACu;
    // 0x4419ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4419acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4419b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419b4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x4419b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4419b8: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x4419B8u;
    SET_GPR_U32(ctx, 31, 0x4419C0u);
    ctx->pc = 0x4419BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4419B8u;
    // 0x4419bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x4419B8u, 0x4419C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4419C0u;
label_4419c0:
    // 0x4419c0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x4419c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_4419c4:
    // 0x4419c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4419c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4419c8: 0x24a5e770  addiu       $a1, $a1, -0x1890
    ctx->pc = 0x4419c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961008));
    // 0x4419cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4419ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4419d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4419D4u;
    SET_GPR_U32(ctx, 31, 0x4419DCu);
    ctx->pc = 0x4419D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4419D4u;
    // 0x4419d8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4419D4u, 0x4419DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4419DCu;
label_4419dc:
    // 0x4419dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4419dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4419e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4419e4:
    // 0x4419e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4419E4u;
    SET_GPR_U32(ctx, 31, 0x4419ECu);
    ctx->pc = 0x4419E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4419E4u;
    // 0x4419e8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4419E4u, 0x4419ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4419ECu;
label_4419ec:
    // 0x4419ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4419ECu;
    {
        const bool branch_taken_0x4419ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4419F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4419ECu;
        // 0x4419f0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4419ec) {
            ctx->pc = 0x441A84u;
            goto label_441a84;
        }
    }
    ctx->pc = 0x4419F4u;
label_4419f4:
    // 0x4419f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4419f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4419f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4419fc: 0xc103bbc  jal         func_40EEF0
    ctx->pc = 0x4419FCu;
    SET_GPR_U32(ctx, 31, 0x441A04u);
    ctx->pc = 0x441A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4419FCu;
    // 0x441a00: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EEF0u, 0x4419FCu, 0x441A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A04u;
label_441a04:
    // 0x441a04: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x441A04u;
    {
        const bool branch_taken_0x441a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441A04u;
        // 0x441a08: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441a04) {
            ctx->pc = 0x441A84u;
            goto label_441a84;
        }
    }
    ctx->pc = 0x441A0Cu;
label_441a0c:
    // 0x441a0c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x441A0Cu;
    SET_GPR_U32(ctx, 31, 0x441A14u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x441A0Cu, 0x441A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A14u;
label_441a14:
    // 0x441a14: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x441A14u;
    SET_GPR_U32(ctx, 31, 0x441A1Cu);
    ctx->pc = 0x441A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441A14u;
    // 0x441a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x441A14u, 0x441A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A1Cu;
label_441a1c:
    // 0x441a1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x441a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x441a20: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x441A20u;
    {
        const bool branch_taken_0x441a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x441a20) {
            ctx->pc = 0x441A48u;
            goto label_441a48;
        }
    }
    ctx->pc = 0x441A28u;
    // 0x441a28: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x441A28u;
    SET_GPR_U32(ctx, 31, 0x441A30u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x441A28u, 0x441A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A30u;
label_441a30:
    // 0x441a30: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x441A30u;
    {
        const bool branch_taken_0x441a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x441a30) {
            ctx->pc = 0x441A58u;
            goto label_441a58;
        }
    }
    ctx->pc = 0x441A38u;
    // 0x441a38: 0xc1b87c8  jal         func_6E1F20
    ctx->pc = 0x441A38u;
    SET_GPR_U32(ctx, 31, 0x441A40u);
    ctx->pc = 0x6E1F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F20u, 0x441A38u, 0x441A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A40u;
label_441a40:
    // 0x441a40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x441A40u;
    {
        const bool branch_taken_0x441a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441A40u;
        // 0x441a44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441a40) {
            ctx->pc = 0x441A74u;
            goto label_441a74;
        }
    }
    ctx->pc = 0x441A48u;
label_441a48:
    // 0x441a48: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x441A48u;
    SET_GPR_U32(ctx, 31, 0x441A50u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x441A48u, 0x441A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A50u;
label_441a50:
    // 0x441a50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x441A50u;
    {
        const bool branch_taken_0x441a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x441a50) {
            ctx->pc = 0x441A68u;
            goto label_441a68;
        }
    }
    ctx->pc = 0x441A58u;
label_441a58:
    // 0x441a58: 0xc1b87da  jal         func_6E1F68
    ctx->pc = 0x441A58u;
    SET_GPR_U32(ctx, 31, 0x441A60u);
    ctx->pc = 0x6E1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F68u, 0x441A58u, 0x441A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A60u;
label_441a60:
    // 0x441a60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x441A60u;
    {
        const bool branch_taken_0x441a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441A60u;
        // 0x441a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441a60) {
            ctx->pc = 0x441A74u;
            goto label_441a74;
        }
    }
    ctx->pc = 0x441A68u;
label_441a68:
    // 0x441a68: 0xc1b87c8  jal         func_6E1F20
    ctx->pc = 0x441A68u;
    SET_GPR_U32(ctx, 31, 0x441A70u);
    ctx->pc = 0x6E1F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F20u, 0x441A68u, 0x441A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A70u;
label_441a70:
    // 0x441a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x441a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_441a74:
    // 0x441a74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x441a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441a78: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x441A78u;
    SET_GPR_U32(ctx, 31, 0x441A80u);
    ctx->pc = 0x441A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441A78u;
    // 0x441a7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x441A78u, 0x441A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441A80u;
label_441a80:
    // 0x441a80: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x441a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_441a84:
    // 0x441a84: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x441a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_441a88:
    // 0x441a88: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x441a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x441a8c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x441a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x441a90: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x441a90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x441a94: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x441a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x441a98: 0x3e00008  jr          $ra
    ctx->pc = 0x441A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441A98u;
        // 0x441a9c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441AA0u;
}
