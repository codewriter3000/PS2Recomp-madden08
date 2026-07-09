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

// Function: FUN_0074c310
// Address: 0x74c310 - 0x74c484
void FUN_0074c310_0x74c310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074c310_0x74c310");
#endif

    switch (ctx->pc) {
        case 0x74c358u: goto label_74c358;
        case 0x74c374u: goto label_74c374;
        case 0x74c390u: goto label_74c390;
        case 0x74c3acu: goto label_74c3ac;
        case 0x74c3e0u: goto label_74c3e0;
        case 0x74c3f4u: goto label_74c3f4;
        case 0x74c40cu: goto label_74c40c;
        case 0x74c42cu: goto label_74c42c;
        case 0x74c444u: goto label_74c444;
        case 0x74c458u: goto label_74c458;
        default: break;
    }

    ctx->pc = 0x74c310u;

    // 0x74c310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x74c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x74c314: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x74c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x74c318: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x74c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x74c31c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x74c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x74c320: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74c320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c324: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x74c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x74c328: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74c328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c32c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x74c32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x74c330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x74c330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c334: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x74c334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x74c338: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x74c338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x74c33c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x74C33Cu;
    {
        const bool branch_taken_0x74c33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x74C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C33Cu;
        // 0x74c340: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c33c) {
            ctx->pc = 0x74C3B4u;
            goto label_74c3b4;
        }
    }
    ctx->pc = 0x74C344u;
    // 0x74c344: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c348: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x74c348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x74c34c: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x74c34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x74c350: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C350u;
    SET_GPR_U32(ctx, 31, 0x74C358u);
    ctx->pc = 0x74C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C350u;
    // 0x74c354: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C350u, 0x74C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C358u;
label_74c358:
    // 0x74c358: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x74C358u;
    {
        const bool branch_taken_0x74c358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c358) {
            ctx->pc = 0x74C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C358u;
            // 0x74c35c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C360u;
    // 0x74c360: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c364: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x74c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x74c368: 0x24a51860  addiu       $a1, $a1, 0x1860
    ctx->pc = 0x74c368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6240));
    // 0x74c36c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C36Cu;
    SET_GPR_U32(ctx, 31, 0x74C374u);
    ctx->pc = 0x74C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C36Cu;
    // 0x74c370: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C36Cu, 0x74C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C374u;
label_74c374:
    // 0x74c374: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x74C374u;
    {
        const bool branch_taken_0x74c374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c374) {
            ctx->pc = 0x74C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C374u;
            // 0x74c378: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C37Cu;
    // 0x74c37c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c380: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x74c380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x74c384: 0x24a51890  addiu       $a1, $a1, 0x1890
    ctx->pc = 0x74c384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6288));
    // 0x74c388: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C388u;
    SET_GPR_U32(ctx, 31, 0x74C390u);
    ctx->pc = 0x74C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C388u;
    // 0x74c38c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C388u, 0x74C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C390u;
label_74c390:
    // 0x74c390: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x74C390u;
    {
        const bool branch_taken_0x74c390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c390) {
            ctx->pc = 0x74C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C390u;
            // 0x74c394: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3B8u;
            goto label_74c3b8;
        }
    }
    ctx->pc = 0x74C398u;
    // 0x74c398: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x74c398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x74c39c: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x74c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x74c3a0: 0x24a518c0  addiu       $a1, $a1, 0x18C0
    ctx->pc = 0x74c3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6336));
    // 0x74c3a4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x74C3A4u;
    SET_GPR_U32(ctx, 31, 0x74C3ACu);
    ctx->pc = 0x74C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3A4u;
    // 0x74c3a8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x74C3A4u, 0x74C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3ACu;
label_74c3ac:
    // 0x74c3ac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x74C3ACu;
    {
        const bool branch_taken_0x74c3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74c3ac) {
            ctx->pc = 0x74C3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C3ACu;
            // 0x74c3b0: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C3BCu;
            goto label_74c3bc;
        }
    }
    ctx->pc = 0x74C3B4u;
label_74c3b4:
    // 0x74c3b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74c3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74c3b8:
    // 0x74c3b8: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x74c3b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_74c3bc:
    // 0x74c3bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c3c0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x74c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x74c3c4: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x74c3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x74c3c8: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x74c3c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x74c3cc: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x74C3CCu;
    {
        const bool branch_taken_0x74c3cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x74C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C3CCu;
        // 0x74c3d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c3cc) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C3D4u;
    // 0x74c3d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74c3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c3d8: 0xc1f318a  jal         func_7CC628
    ctx->pc = 0x74C3D8u;
    SET_GPR_U32(ctx, 31, 0x74C3E0u);
    ctx->pc = 0x74C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3D8u;
    // 0x74c3dc: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC628u, 0x74C3D8u, 0x74C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3E0u;
label_74c3e0:
    // 0x74c3e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74c3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74c3e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c3e8: 0x24a5a628  addiu       $a1, $a1, -0x59D8
    ctx->pc = 0x74c3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944296));
    // 0x74c3ec: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x74C3ECu;
    SET_GPR_U32(ctx, 31, 0x74C3F4u);
    ctx->pc = 0x74C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C3ECu;
    // 0x74c3f0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x74C3ECu, 0x74C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C3F4u;
label_74c3f4:
    // 0x74c3f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74C3F4u;
    {
        const bool branch_taken_0x74c3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C3F4u;
        // 0x74c3f8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c3f4) {
            ctx->pc = 0x74C414u;
            goto label_74c414;
        }
    }
    ctx->pc = 0x74C3FCu;
    // 0x74c3fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74c3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c400: 0x24a5cec0  addiu       $a1, $a1, -0x3140
    ctx->pc = 0x74c400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954688));
    // 0x74c404: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x74C404u;
    SET_GPR_U32(ctx, 31, 0x74C40Cu);
    ctx->pc = 0x74C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C404u;
    // 0x74c408: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x74C404u, 0x74C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C40Cu;
label_74c40c:
    // 0x74c40c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x74C40Cu;
    {
        const bool branch_taken_0x74c40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c40c) {
            ctx->pc = 0x74C410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C40Cu;
            // 0x74c410: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C434u;
            goto label_74c434;
        }
    }
    ctx->pc = 0x74C414u;
label_74c414:
    // 0x74c414: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x74c414u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x74c418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74c418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c41c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x74c41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c420: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x74c420u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x74c424: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74C424u;
    SET_GPR_U32(ctx, 31, 0x74C42Cu);
    ctx->pc = 0x74C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C424u;
    // 0x74c428: 0x3a52821  addu        $a1, $sp, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74C424u, 0x74C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C42Cu;
label_74c42c:
    // 0x74c42c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x74C42Cu;
    {
        const bool branch_taken_0x74c42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C42Cu;
        // 0x74c430: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c42c) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C434u;
label_74c434:
    // 0x74c434: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x74c434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74c438: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74c438u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74c43c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x74C43Cu;
    SET_GPR_U32(ctx, 31, 0x74C444u);
    ctx->pc = 0x74C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C43Cu;
    // 0x74c440: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x74C43Cu, 0x74C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C444u;
label_74c444:
    // 0x74c444: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74C444u;
    {
        const bool branch_taken_0x74c444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C444u;
        // 0x74c448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c444) {
            ctx->pc = 0x74C460u;
            goto label_74c460;
        }
    }
    ctx->pc = 0x74C44Cu;
    // 0x74c44c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x74c44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74c450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x74C450u;
    SET_GPR_U32(ctx, 31, 0x74C458u);
    ctx->pc = 0x74C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C450u;
    // 0x74c454: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x74C450u, 0x74C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C458u;
label_74c458:
    // 0x74c458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74C458u;
    {
        const bool branch_taken_0x74c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C458u;
        // 0x74c45c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c458) {
            ctx->pc = 0x74C468u;
            goto label_74c468;
        }
    }
    ctx->pc = 0x74C460u;
label_74c460:
    // 0x74c460: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74c460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c464: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x74c464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_74c468:
    // 0x74c468: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x74c468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74c46c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x74c46cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74c470: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x74c470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74c474: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x74c474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74c478: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x74c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74c47c: 0x3e00008  jr          $ra
    ctx->pc = 0x74C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C47Cu;
        // 0x74c480: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C484u;
}
