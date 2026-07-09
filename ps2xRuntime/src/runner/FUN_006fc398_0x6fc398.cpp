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

// Function: FUN_006fc398
// Address: 0x6fc398 - 0x6fc470
void FUN_006fc398_0x6fc398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc398_0x6fc398");
#endif

    switch (ctx->pc) {
        case 0x6fc3e0u: goto label_6fc3e0;
        case 0x6fc408u: goto label_6fc408;
        case 0x6fc458u: goto label_6fc458;
        default: break;
    }

    ctx->pc = 0x6fc398u;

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
}
