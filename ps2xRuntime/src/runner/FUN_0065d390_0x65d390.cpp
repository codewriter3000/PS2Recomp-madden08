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

// Function: FUN_0065d390
// Address: 0x65d390 - 0x65d48c
void FUN_0065d390_0x65d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d390_0x65d390");
#endif

    switch (ctx->pc) {
        case 0x65d3dcu: goto label_65d3dc;
        case 0x65d3f4u: goto label_65d3f4;
        case 0x65d41cu: goto label_65d41c;
        case 0x65d430u: goto label_65d430;
        case 0x65d444u: goto label_65d444;
        case 0x65d458u: goto label_65d458;
        case 0x65d46cu: goto label_65d46c;
        default: break;
    }

    ctx->pc = 0x65d390u;

    // 0x65d390: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65d394: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d398: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65d39c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65d3a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d3a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3a4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65d3a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65d3a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3ac: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65d3b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x65d3b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x65d3b8: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65d3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x65d3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3c0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d3c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d3c4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d3c4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d3c8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d3c8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d3cc: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65d3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d3d0: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65d3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d3d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D3D4u;
    SET_GPR_U32(ctx, 31, 0x65D3DCu);
    ctx->pc = 0x65D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D3D4u;
    // 0x65d3d8: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D3D4u, 0x65D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D3DCu;
label_65d3dc:
    // 0x65d3dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d3e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3e4: 0x24a5c1d0  addiu       $a1, $a1, -0x3E30
    ctx->pc = 0x65d3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951376));
    // 0x65d3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D3ECu;
    SET_GPR_U32(ctx, 31, 0x65D3F4u);
    ctx->pc = 0x65D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D3ECu;
    // 0x65d3f0: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D3ECu, 0x65D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D3F4u;
label_65d3f4:
    // 0x65d3f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65d3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3f8: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x65D3F8u;
    {
        const bool branch_taken_0x65d3f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D3F8u;
        // 0x65d3fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d3f8) {
            ctx->pc = 0x65D44Cu;
            goto label_65d44c;
        }
    }
    ctx->pc = 0x65D400u;
    // 0x65d400: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d404: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x65d404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d408: 0x24a5c208  addiu       $a1, $a1, -0x3DF8
    ctx->pc = 0x65d408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951432));
    // 0x65d40c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x65d40cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D414u;
    SET_GPR_U32(ctx, 31, 0x65D41Cu);
    ctx->pc = 0x65D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D414u;
    // 0x65d418: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D414u, 0x65D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D41Cu;
label_65d41c:
    // 0x65d41c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65d41cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d420: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x65D420u;
    {
        const bool branch_taken_0x65d420 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D420u;
        // 0x65d424: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d420) {
            ctx->pc = 0x65D450u;
            goto label_65d450;
        }
    }
    ctx->pc = 0x65D428u;
    // 0x65d428: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D428u;
    SET_GPR_U32(ctx, 31, 0x65D430u);
    ctx->pc = 0x65D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D428u;
    // 0x65d42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D428u, 0x65D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D430u;
label_65d430:
    // 0x65d430: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65d434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d438: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d438u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d43c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D43Cu;
    SET_GPR_U32(ctx, 31, 0x65D444u);
    ctx->pc = 0x65D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D43Cu;
    // 0x65d440: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D43Cu, 0x65D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D444u;
label_65d444:
    // 0x65d444: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65D444u;
    {
        const bool branch_taken_0x65d444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D444u;
        // 0x65d448: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d444) {
            ctx->pc = 0x65D470u;
            goto label_65d470;
        }
    }
    ctx->pc = 0x65D44Cu;
label_65d44c:
    // 0x65d44c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x65d44cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_65d450:
    // 0x65d450: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D450u;
    SET_GPR_U32(ctx, 31, 0x65D458u);
    ctx->pc = 0x65D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D450u;
    // 0x65d454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D450u, 0x65D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D458u;
label_65d458:
    // 0x65d458: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65d45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d460: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d460u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d464: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D464u;
    SET_GPR_U32(ctx, 31, 0x65D46Cu);
    ctx->pc = 0x65D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D464u;
    // 0x65d468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D464u, 0x65D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D46Cu;
label_65d46c:
    // 0x65d46c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65d46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65d470:
    // 0x65d470: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65d470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65d474: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65d474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65d478: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65d478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65d47c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65d47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d480: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65d480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d484: 0x3e00008  jr          $ra
    ctx->pc = 0x65D484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D484u;
        // 0x65d488: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D48Cu;
}
