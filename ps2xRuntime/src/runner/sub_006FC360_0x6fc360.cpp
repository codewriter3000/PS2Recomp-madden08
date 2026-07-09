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

// Function: sub_006FC360
// Address: 0x6fc360 - 0x6fc770
void sub_006FC360_0x6fc360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FC360_0x6fc360");
#endif

    switch (ctx->pc) {
        case 0x6fc370u: goto label_6fc370;
        case 0x6fc3e0u: goto label_6fc3e0;
        case 0x6fc408u: goto label_6fc408;
        case 0x6fc458u: goto label_6fc458;
        case 0x6fc4a0u: goto label_6fc4a0;
        case 0x6fc4f4u: goto label_6fc4f4;
        case 0x6fc568u: goto label_6fc568;
        case 0x6fc5e0u: goto label_6fc5e0;
        case 0x6fc6c0u: goto label_6fc6c0;
        case 0x6fc714u: goto label_6fc714;
        case 0x6fc740u: goto label_6fc740;
        case 0x6fc750u: goto label_6fc750;
        default: break;
    }

    ctx->pc = 0x6fc360u;

    // 0x6fc360: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc364: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6fc364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6fc368: 0x24428268  addiu       $v0, $v0, -0x7D98
    ctx->pc = 0x6fc368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935144));
    // 0x6fc36c: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x6fc36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_6fc370:
    // 0x6fc370: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fc370u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fc374: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fc374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fc378: 0x0  nop
    ctx->pc = 0x6fc378u;
    // NOP
    // 0x6fc37c: 0x0  nop
    ctx->pc = 0x6fc37cu;
    // NOP
    // 0x6fc380: 0x0  nop
    ctx->pc = 0x6fc380u;
    // NOP
    // 0x6fc384: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FC384u;
    {
        const bool branch_taken_0x6fc384 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC384u;
        // 0x6fc388: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc384) {
            ctx->pc = 0x6FC370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fc370;
        }
    }
    ctx->pc = 0x6FC38Cu;
    // 0x6fc38c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC394u;
    // 0x6fc394: 0x0  nop
    ctx->pc = 0x6fc394u;
    // NOP
    // 0x6fc398: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fc398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fc39c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fc39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fc3a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fc3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fc3a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fc3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fc3a8: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6fc3a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6fc3ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fc3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fc3b0: 0x2650df08  addiu       $s0, $s2, -0x20F8
    ctx->pc = 0x6fc3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294958856));
    // 0x6fc3b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fc3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fc3b8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6fc3b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6fc3bc: 0x1622001a  bne         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FC3BCu;
    {
        const bool branch_taken_0x6fc3bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC3BCu;
        // 0x6fc3c0: 0xffa60000  sd          $a2, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc3bc) {
            ctx->pc = 0x6FC428u;
            goto label_6fc428;
        }
    }
    ctx->pc = 0x6FC3C4u;
    // 0x6fc3c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fc3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fc3c8: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x6fc3c8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc3cc: 0x24a53100  addiu       $a1, $a1, 0x3100
    ctx->pc = 0x6fc3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12544));
    // 0x6fc3d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6fc3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6fc3d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fc3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc3d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FC3D8u;
    SET_GPR_U32(ctx, 31, 0x6FC3E0u);
    ctx->pc = 0x6FC3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC3D8u;
    // 0x6fc3dc: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FC3D8u, 0x6FC3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC3E0u;
label_6fc3e0:
    // 0x6fc3e0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FC3E0u;
    {
        const bool branch_taken_0x6fc3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fc3e0) {
            ctx->pc = 0x6FC3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC3E0u;
            // 0x6fc3e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC428u;
            goto label_6fc428;
        }
    }
    ctx->pc = 0x6FC3E8u;
    // 0x6fc3e8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6fc3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fc3ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6fc3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fc3f0: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FC3F0u;
    {
        const bool branch_taken_0x6fc3f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6fc3f0) {
            ctx->pc = 0x6FC3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC3F0u;
            // 0x6fc3f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC428u;
            goto label_6fc428;
        }
    }
    ctx->pc = 0x6FC3F8u;
    // 0x6fc3f8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6fc3f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc3fc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x6fc3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fc400: 0xc1bd718  jal         func_6F5C60
    ctx->pc = 0x6FC400u;
    SET_GPR_U32(ctx, 31, 0x6FC408u);
    ctx->pc = 0x6FC404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC400u;
    // 0x6fc404: 0xa642df08  sh          $v0, -0x20F8($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4294958856), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5C60u, 0x6FC400u, 0x6FC408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC408u;
label_6fc408:
    // 0x6fc408: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x6fc408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6fc40c: 0x93a40007  lbu         $a0, 0x7($sp)
    ctx->pc = 0x6fc40cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6fc410: 0x93a50006  lbu         $a1, 0x6($sp)
    ctx->pc = 0x6fc410u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6fc414: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6fc414u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fc418: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x6fc418u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fc41c: 0xa2040007  sb          $a0, 0x7($s0)
    ctx->pc = 0x6fc41cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fc420: 0xa2050006  sb          $a1, 0x6($s0)
    ctx->pc = 0x6fc420u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x6fc424: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x6fc424u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
label_6fc428:
    // 0x6fc428: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6FC428u;
    {
        const bool branch_taken_0x6fc428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fc428) {
            ctx->pc = 0x6FC42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC428u;
            // 0x6fc42c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC45Cu;
            goto label_6fc45c;
        }
    }
    ctx->pc = 0x6FC430u;
    // 0x6fc430: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6fc430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fc434: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6fc434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fc438: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fc438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fc43c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6fc43cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fc440: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6fc440u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fc444: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6fc444u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fc448: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x6fc448u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fc44c: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x6fc44cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6fc450: 0xc1bf22e  jal         func_6FC8B8
    ctx->pc = 0x6FC450u;
    SET_GPR_U32(ctx, 31, 0x6FC458u);
    ctx->pc = 0x6FC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC450u;
    // 0x6fc454: 0xa2000007  sb          $zero, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FC8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC8B8u, 0x6FC450u, 0x6FC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC458u;
label_6fc458:
    // 0x6fc458: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fc458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fc45c:
    // 0x6fc45c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fc45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fc460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fc464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc468: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC468u;
        // 0x6fc46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC470u;
    // 0x6fc470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc474: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc47c: 0x24428288  addiu       $v0, $v0, -0x7D78
    ctx->pc = 0x6fc47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x6fc480: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fc480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fc484: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fc484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fc488: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6fc488u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9382B0u));
    // 0x6fc48c: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x6fc48cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938294u));
    // 0x6fc490: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc494: 0xac232a74  sw          $v1, 0x2A74($at)
    ctx->pc = 0x6fc494u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A74u, _value); } while (0);
    // 0x6fc498: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FC498u;
    SET_GPR_U32(ctx, 31, 0x6FC4A0u);
    ctx->pc = 0x6FC49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC498u;
    // 0x6fc49c: 0xaf865300  sw          $a2, 0x5300($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21248), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FC498u, 0x6FC4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC4A0u;
label_6fc4a0:
    // 0x6fc4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc4a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fc4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC4A8u;
        // 0x6fc4ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC4B0u;
    // 0x6fc4b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6fc4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fc4b4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4b8: 0xac202a70  sw          $zero, 0x2A70($at)
    ctx->pc = 0x6fc4b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A70u, _value); } while (0);
    // 0x6fc4bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4c0: 0xac222a7c  sw          $v0, 0x2A7C($at)
    ctx->pc = 0x6fc4c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A7Cu, _value); } while (0);
    // 0x6fc4c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc4c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc4c8: 0xac202a74  sw          $zero, 0x2A74($at)
    ctx->pc = 0x6fc4c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A74u, _value); } while (0);
    // 0x6fc4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC4CCu;
        // 0x6fc4d0: 0xaf825308  sw          $v0, 0x5308($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC4D4u;
    // 0x6fc4d4: 0x0  nop
    ctx->pc = 0x6fc4d4u;
    // NOP
    // 0x6fc4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fc4dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fc4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fc4e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fc4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fc4e4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6fc4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fc4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc4ec: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FC4ECu;
    SET_GPR_U32(ctx, 31, 0x6FC4F4u);
    ctx->pc = 0x6FC4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC4ECu;
    // 0x6fc4f0: 0x2611df08  addiu       $s1, $s0, -0x20F8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FC4ECu, 0x6FC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC4F4u;
label_6fc4f4:
    // 0x6fc4f4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6FC4F4u;
    {
        const bool branch_taken_0x6fc4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC4F4u;
        // 0x6fc4f8: 0x9603df08  lhu         $v1, -0x20F8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc4f4) {
            ctx->pc = 0x6FC5B8u;
            goto label_6fc5b8;
        }
    }
    ctx->pc = 0x6FC4FCu;
    // 0x6fc4fc: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fc4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fc500: 0x1064002e  beq         $v1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6FC500u;
    {
        const bool branch_taken_0x6fc500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC500u;
        // 0x6fc504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc500) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC508u;
    // 0x6fc508: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fc508u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fc50c: 0x5044002b  beql        $v0, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6FC50Cu;
    {
        const bool branch_taken_0x6fc50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6fc50c) {
            ctx->pc = 0x6FC510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC50Cu;
            // 0x6fc510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC514u;
    // 0x6fc514: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6FC514u;
    {
        const bool branch_taken_0x6fc514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC514u;
        // 0x6fc518: 0x8f825308  lw          $v0, 0x5308($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc514) {
            ctx->pc = 0x6FC5B8u;
            goto label_6fc5b8;
        }
    }
    ctx->pc = 0x6FC51Cu;
    // 0x6fc51c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6fc51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc520: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FC520u;
    {
        const bool branch_taken_0x6fc520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6fc520) {
            ctx->pc = 0x6FC524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC520u;
            // 0x6fc524: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC540u;
            goto label_6fc540;
        }
    }
    ctx->pc = 0x6FC528u;
    // 0x6fc528: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x6fc528u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fc52c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fc52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fc530: 0x8c422a7c  lw          $v0, 0x2A7C($v0)
    ctx->pc = 0x6fc530u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A7Cu));
    // 0x6fc534: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6FC534u;
    {
        const bool branch_taken_0x6fc534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fc534) {
            ctx->pc = 0x6FC560u;
            goto label_6fc560;
        }
    }
    ctx->pc = 0x6FC53Cu;
    // 0x6fc53c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fc53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_6fc540:
    // 0x6fc540: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc544: 0xac242a78  sw          $a0, 0x2A78($at)
    ctx->pc = 0x6fc544u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912A78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A78u, _value); } while (0);
    // 0x6fc548: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc54c: 0xac222a7c  sw          $v0, 0x2A7C($at)
    ctx->pc = 0x6fc54cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A7Cu, _value); } while (0);
    // 0x6fc550: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc554: 0xac202a70  sw          $zero, 0x2A70($at)
    ctx->pc = 0x6fc554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A70u, _value); } while (0);
    // 0x6fc558: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fc558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fc55c: 0xac202a74  sw          $zero, 0x2A74($at)
    ctx->pc = 0x6fc55cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A74u, _value); } while (0);
label_6fc560:
    // 0x6fc560: 0xc1bf1dc  jal         func_6FC770
    ctx->pc = 0x6FC560u;
    SET_GPR_U32(ctx, 31, 0x6FC568u);
    ctx->pc = 0x6FC770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC770u, 0x6FC560u, 0x6FC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC568u;
label_6fc568:
    // 0x6fc568: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc56c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6fc56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6fc570: 0x8c632a70  lw          $v1, 0x2A70($v1)
    ctx->pc = 0x6fc570u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912A70u));
    // 0x6fc574: 0x24428288  addiu       $v0, $v0, -0x7D78
    ctx->pc = 0x6fc574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x6fc578: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fc578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fc57c: 0x8c842a74  lw          $a0, 0x2A74($a0)
    ctx->pc = 0x6fc57cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A74u));
    // 0x6fc580: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x6fc580u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9382B0u));
    // 0x6fc584: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x6fc584u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938294u));
    // 0x6fc588: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x6fc588u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc58c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6fc58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6fc590: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fc590u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fc594: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x6fc594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fc598: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FC598u;
    {
        const bool branch_taken_0x6fc598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fc598) {
            ctx->pc = 0x6FC59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC598u;
            // 0x6fc59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5A0u;
    // 0x6fc5a0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fc5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc5a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC5A4u;
    {
        const bool branch_taken_0x6fc5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5A4u;
        // 0x6fc5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc5a4) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5ACu;
    // 0x6fc5ac: 0x28a30002  slti        $v1, $a1, 0x2
    ctx->pc = 0x6fc5acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc5b0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FC5B0u;
    {
        const bool branch_taken_0x6fc5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5B0u;
        // 0x6fc5b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc5b0) {
            ctx->pc = 0x6FC5BCu;
            goto label_6fc5bc;
        }
    }
    ctx->pc = 0x6FC5B8u;
label_6fc5b8:
    // 0x6fc5b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fc5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fc5bc:
    // 0x6fc5bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fc5bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc5c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fc5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5C8u;
        // 0x6fc5cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC5D0u;
    // 0x6fc5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc5d8: 0xc1bf1dc  jal         func_6FC770
    ctx->pc = 0x6FC5D8u;
    SET_GPR_U32(ctx, 31, 0x6FC5E0u);
    ctx->pc = 0x6FC770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC770u, 0x6FC5D8u, 0x6FC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC5E0u;
label_6fc5e0:
    // 0x6fc5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5E4u;
        // 0x6fc5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC5ECu;
    // 0x6fc5ec: 0x0  nop
    ctx->pc = 0x6fc5ecu;
    // NOP
    // 0x6fc5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC5F8u;
    // 0x6fc5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC5F8u;
        // 0x6fc5fc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC600u;
    // 0x6fc600: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC600u;
        // 0x6fc604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC608u;
    // 0x6fc608: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC610u;
    // 0x6fc610: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fc610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc614: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fc614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fc618: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6FC618u;
    {
        const bool branch_taken_0x6fc618 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC618u;
        // 0x6fc61c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc618) {
            ctx->pc = 0x6FC648u;
            goto label_6fc648;
        }
    }
    ctx->pc = 0x6FC620u;
    // 0x6fc620: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fc620u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fc624: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FC624u;
    {
        const bool branch_taken_0x6fc624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC624u;
        // 0x6fc628: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc624) {
            ctx->pc = 0x6FC648u;
            goto label_6fc648;
        }
    }
    ctx->pc = 0x6FC62Cu;
    // 0x6fc62c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6fc62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc630: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6fc630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fc634: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc638: 0x24428288  addiu       $v0, $v0, -0x7D78
    ctx->pc = 0x6fc638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x6fc63c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fc640: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fc640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc644: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fc644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fc648:
    // 0x6fc648: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC648u;
        // 0x6fc64c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC650u;
    // 0x6fc650: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fc650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fc654: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fc654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fc658: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fc658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fc65c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fc65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fc660: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fc660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc664: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fc664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fc668: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fc668u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fc66c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fc66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fc670: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fc670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc674: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fc674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fc678: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fc678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc67c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fc67cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fc680: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fc680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fc684: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fc684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fc688: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fc688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fc68c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fc68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fc690: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fc690u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fc694: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fc694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc698: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fc698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc69c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fc69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc6a0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fc6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc6a4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fc6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fc6a8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fc6a8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fc6ac: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fc6acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fc6b0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fc6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fc6b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fc6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc6b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FC6B8u;
    SET_GPR_U32(ctx, 31, 0x6FC6C0u);
    ctx->pc = 0x6FC6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC6B8u;
    // 0x6fc6bc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FC6B8u, 0x6FC6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC6C0u;
label_6fc6c0:
    // 0x6fc6c0: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6fc6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fc6c4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FC6C4u;
    {
        const bool branch_taken_0x6fc6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC6C4u;
        // 0x6fc6c8: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc6c4) {
            ctx->pc = 0x6FC740u;
            goto label_6fc740;
        }
    }
    ctx->pc = 0x6FC6CCu;
    // 0x6fc6cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fc6d0: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x6fc6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x6fc6d4: 0x600013  mtlo        $v1
    ctx->pc = 0x6fc6d4u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fc6d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fc6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc6dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fc6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fc6e0: 0x800008  jr          $a0
    ctx->pc = 0x6FC6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FC6E8u: goto label_6fc6e8;
            case 0x6FC71Cu: goto label_6fc71c;
            case 0x6FC740u: goto label_6fc740;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC6E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FC6E8u;
label_6fc6e8:
    // 0x6fc6e8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc6ec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fc6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fc6f0: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fc6f0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc6f4: 0x24638288  addiu       $v1, $v1, -0x7D78
    ctx->pc = 0x6fc6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935176));
    // 0x6fc6f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fc6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fc6fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fc6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc700: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fc700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fc704: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fc704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fc708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fc708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc70c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FC70Cu;
    SET_GPR_U32(ctx, 31, 0x6FC714u);
    ctx->pc = 0x6FC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC70Cu;
    // 0x6fc710: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FC70Cu, 0x6FC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC714u;
label_6fc714:
    // 0x6fc714: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FC714u;
    {
        const bool branch_taken_0x6fc714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC714u;
        // 0x6fc718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc714) {
            ctx->pc = 0x6FC744u;
            goto label_6fc744;
        }
    }
    ctx->pc = 0x6FC71Cu;
label_6fc71c:
    // 0x6fc71c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc720: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fc720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fc724: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fc724u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc728: 0x24638288  addiu       $v1, $v1, -0x7D78
    ctx->pc = 0x6fc728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935176));
    // 0x6fc72c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fc72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc730: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fc730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fc734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fc734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc738: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FC738u;
    SET_GPR_U32(ctx, 31, 0x6FC740u);
    ctx->pc = 0x6FC73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC738u;
    // 0x6fc73c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FC738u, 0x6FC740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC740u;
label_6fc740:
    // 0x6fc740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fc740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fc744:
    // 0x6fc744: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fc744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc748: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FC748u;
    SET_GPR_U32(ctx, 31, 0x6FC750u);
    ctx->pc = 0x6FC74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC748u;
    // 0x6fc74c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FC748u, 0x6FC750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC750u;
label_6fc750:
    // 0x6fc750: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fc750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fc754: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fc754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fc758: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fc758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc75c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fc75cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc764: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC764u;
        // 0x6fc768: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC76Cu;
    // 0x6fc76c: 0x0  nop
    ctx->pc = 0x6fc76cu;
    // NOP
}
