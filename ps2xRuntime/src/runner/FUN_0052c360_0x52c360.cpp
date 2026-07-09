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

// Function: FUN_0052c360
// Address: 0x52c360 - 0x52c4b0
void FUN_0052c360_0x52c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052c360_0x52c360");
#endif

    switch (ctx->pc) {
        case 0x52c39cu: goto label_52c39c;
        case 0x52c3bcu: goto label_52c3bc;
        case 0x52c440u: goto label_52c440;
        case 0x52c458u: goto label_52c458;
        case 0x52c47cu: goto label_52c47c;
        case 0x52c490u: goto label_52c490;
        default: break;
    }

    ctx->pc = 0x52c360u;

    // 0x52c360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52c364: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52c364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52c368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52c36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52c36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c370: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52c374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52c374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52c378: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x52c378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52c37c: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x52c37cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x52c380: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x52C380u;
    {
        const bool branch_taken_0x52c380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C380u;
        // 0x52c384: 0x263200f8  addiu       $s2, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c380) {
            ctx->pc = 0x52C3E4u;
            goto label_52c3e4;
        }
    }
    ctx->pc = 0x52C388u;
    // 0x52c388: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52c388u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52c38c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x52c38cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x52c390: 0x2610bea0  addiu       $s0, $s0, -0x4160
    ctx->pc = 0x52c390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950560));
    // 0x52c394: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52C394u;
    SET_GPR_U32(ctx, 31, 0x52C39Cu);
    ctx->pc = 0x52C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C394u;
    // 0x52c398: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52C394u, 0x52C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C39Cu;
label_52c39c:
    // 0x52c39c: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x52c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52c3a0: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x52c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x52c3a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c3a8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x52c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x52c3ac: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x52c3acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x52c3b0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x52c3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x52c3b4: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52C3B4u;
    SET_GPR_U32(ctx, 31, 0x52C3BCu);
    ctx->pc = 0x52C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C3B4u;
    // 0x52c3b8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52C3B4u, 0x52C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C3BCu;
label_52c3bc:
    // 0x52c3bc: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x52c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52c3c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x52c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x52c3c4: 0x2463bf50  addiu       $v1, $v1, -0x40B0
    ctx->pc = 0x52c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950736));
    // 0x52c3c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x52c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x52c3cc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x52c3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52c3d0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x52c3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x52c3d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52c3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52c3d8: 0xae2400f8  sw          $a0, 0xF8($s1)
    ctx->pc = 0x52c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 4));
    // 0x52c3dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x52c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x52c3e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x52c3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_52c3e4:
    // 0x52c3e4: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x52c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x52c3e8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x52c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x52c3ec: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x52C3ECu;
    {
        const bool branch_taken_0x52c3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C3ECu;
        // 0x52c3f0: 0x2862000f  slti        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c3ec) {
            ctx->pc = 0x52C468u;
            goto label_52c468;
        }
    }
    ctx->pc = 0x52C3F4u;
    // 0x52c3f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52C3F4u;
    {
        const bool branch_taken_0x52c3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C3F4u;
        // 0x52c3f8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c3f4) {
            ctx->pc = 0x52C40Cu;
            goto label_52c40c;
        }
    }
    ctx->pc = 0x52C3FCu;
    // 0x52c3fc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x52C3FCu;
    {
        const bool branch_taken_0x52c3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C3FCu;
        // 0x52c400: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c3fc) {
            ctx->pc = 0x52C420u;
            goto label_52c420;
        }
    }
    ctx->pc = 0x52C404u;
    // 0x52c404: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x52C404u;
    {
        const bool branch_taken_0x52c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C404u;
        // 0x52c408: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c404) {
            ctx->pc = 0x52C4A0u;
            goto label_52c4a0;
        }
    }
    ctx->pc = 0x52C40Cu;
label_52c40c:
    // 0x52c40c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x52c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x52c410: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x52C410u;
    {
        const bool branch_taken_0x52c410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C410u;
        // 0x52c414: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c410) {
            ctx->pc = 0x52C468u;
            goto label_52c468;
        }
    }
    ctx->pc = 0x52C418u;
    // 0x52c418: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x52C418u;
    {
        const bool branch_taken_0x52c418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C418u;
        // 0x52c41c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c418) {
            ctx->pc = 0x52C4A0u;
            goto label_52c4a0;
        }
    }
    ctx->pc = 0x52C420u;
label_52c420:
    // 0x52c420: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c424: 0x2450bea4  addiu       $s0, $v0, -0x415C
    ctx->pc = 0x52c424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950564));
    // 0x52c428: 0x8c43bea4  lw          $v1, -0x415C($v0)
    ctx->pc = 0x52c428u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85BEA4u));
    // 0x52c42c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x52c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x85BEA8u));
    // 0x52c430: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x52c430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52c434: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x52c434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x52c438: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52C438u;
    SET_GPR_U32(ctx, 31, 0x52C440u);
    ctx->pc = 0x52C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C438u;
    // 0x52c43c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52C438u, 0x52C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C440u;
label_52c440:
    // 0x52c440: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x52c440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x52c444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c448: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x52c448u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x52c44c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52c44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c450: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52C450u;
    SET_GPR_U32(ctx, 31, 0x52C458u);
    ctx->pc = 0x52C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C450u;
    // 0x52c454: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52C450u, 0x52C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C458u;
label_52c458:
    // 0x52c458: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x52c458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x52c45c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c460: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52C460u;
    {
        const bool branch_taken_0x52c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C460u;
        // 0x52c464: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c460) {
            ctx->pc = 0x52C488u;
            goto label_52c488;
        }
    }
    ctx->pc = 0x52C468u;
label_52c468:
    // 0x52c468: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52c468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52c46c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c470: 0x2610bf00  addiu       $s0, $s0, -0x4100
    ctx->pc = 0x52c470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950656));
    // 0x52c474: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52C474u;
    SET_GPR_U32(ctx, 31, 0x52C47Cu);
    ctx->pc = 0x52C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C474u;
    // 0x52c478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52C474u, 0x52C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C47Cu;
label_52c47c:
    // 0x52c47c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x52c47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x52c480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c484: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x52c484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_52c488:
    // 0x52c488: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52C488u;
    SET_GPR_U32(ctx, 31, 0x52C490u);
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52C488u, 0x52C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C490u;
label_52c490:
    // 0x52c490: 0xae2000f8  sw          $zero, 0xF8($s1)
    ctx->pc = 0x52c490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
    // 0x52c494: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x52c494u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x52c498: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52c498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52c49c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52c49cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52c4a0:
    // 0x52c4a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52c4a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c4a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52c4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x52C4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C4A8u;
        // 0x52c4ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C4B0u;
}
