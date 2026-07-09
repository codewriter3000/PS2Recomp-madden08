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

// Function: FUN_00799408
// Address: 0x799408 - 0x799548
void FUN_00799408_0x799408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799408_0x799408");
#endif

    switch (ctx->pc) {
        case 0x799440u: goto label_799440;
        case 0x799458u: goto label_799458;
        case 0x799478u: goto label_799478;
        case 0x79948cu: goto label_79948c;
        case 0x79949cu: goto label_79949c;
        case 0x7994dcu: goto label_7994dc;
        case 0x79951cu: goto label_79951c;
        default: break;
    }

    ctx->pc = 0x799408u;

    // 0x799408: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x799408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79940c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x799410: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x799410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x799414: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x799414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799418: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x799418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79941c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x79941cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x799420: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x799420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x799424: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x799424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799428: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x799428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x79942c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x799430: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x799430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x799434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x799438: 0xc1e648a  jal         func_799228
    ctx->pc = 0x799438u;
    SET_GPR_U32(ctx, 31, 0x799440u);
    ctx->pc = 0x79943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799438u;
    // 0x79943c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799228u, 0x799438u, 0x799440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799440u;
label_799440:
    // 0x799440: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x799440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799444: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x799444u;
    {
        const bool branch_taken_0x799444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x799448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799444u;
        // 0x799448: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799444) {
            ctx->pc = 0x79952Cu;
            goto label_79952c;
        }
    }
    ctx->pc = 0x79944Cu;
    // 0x79944c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x79944Cu;
    {
        const bool branch_taken_0x79944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79944Cu;
        // 0x799450: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79944c) {
            ctx->pc = 0x7994A4u;
            goto label_7994a4;
        }
    }
    ctx->pc = 0x799454u;
    // 0x799454: 0x0  nop
    ctx->pc = 0x799454u;
    // NOP
label_799458:
    // 0x799458: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x799458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x79945c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x79945cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x799460: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x799460u;
    {
        const bool branch_taken_0x799460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799460u;
        // 0x799464: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799460) {
            ctx->pc = 0x79947Cu;
            goto label_79947c;
        }
    }
    ctx->pc = 0x799468u;
    // 0x799468: 0xc62c0024  lwc1        $f12, 0x24($s1)
    ctx->pc = 0x799468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79946c: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x79946cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x799470: 0xc1e63f0  jal         func_798FC0
    ctx->pc = 0x799470u;
    SET_GPR_U32(ctx, 31, 0x799478u);
    ctx->pc = 0x799474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799470u;
    // 0x799474: 0x26260028  addiu       $a2, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798FC0u, 0x799470u, 0x799478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799478u;
label_799478:
    // 0x799478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x799478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79947c:
    // 0x79947c: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x79947cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x799480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x799480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799484: 0xc1e6430  jal         func_7990C0
    ctx->pc = 0x799484u;
    SET_GPR_U32(ctx, 31, 0x79948Cu);
    ctx->pc = 0x799488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799484u;
    // 0x799488: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7990C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7990C0u, 0x799484u, 0x79948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79948Cu;
label_79948c:
    // 0x79948c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799490: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x799490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799494: 0xc1e648a  jal         func_799228
    ctx->pc = 0x799494u;
    SET_GPR_U32(ctx, 31, 0x79949Cu);
    ctx->pc = 0x799498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799494u;
    // 0x799498: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799228u, 0x799494u, 0x79949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79949Cu;
label_79949c:
    // 0x79949c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x79949cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7994a0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x7994a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7994a4:
    // 0x7994a4: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7994A4u;
    {
        const bool branch_taken_0x7994a4 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x7994a4) {
            ctx->pc = 0x7994C4u;
            goto label_7994c4;
        }
    }
    ctx->pc = 0x7994ACu;
    // 0x7994ac: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7994acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7994b0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x7994b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7994b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7994b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7994b8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7994b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7994bc: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7994BCu;
    {
        const bool branch_taken_0x7994bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7994C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7994BCu;
        // 0x7994c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7994bc) {
            ctx->pc = 0x799458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799458;
        }
    }
    ctx->pc = 0x7994C4u;
label_7994c4:
    // 0x7994c4: 0x1a00000b  blez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7994C4u;
    {
        const bool branch_taken_0x7994c4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7994C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7994C4u;
        // 0x7994c8: 0x26240040  addiu       $a0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7994c4) {
            ctx->pc = 0x7994F4u;
            goto label_7994f4;
        }
    }
    ctx->pc = 0x7994CCu;
    // 0x7994cc: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x7994ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7994d0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x7994d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7994d4: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x7994D4u;
    SET_GPR_U32(ctx, 31, 0x7994DCu);
    ctx->pc = 0x7994D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7994D4u;
    // 0x7994d8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x7994D4u, 0x7994DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7994DCu;
label_7994dc:
    // 0x7994dc: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x7994dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7994e0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7994e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7994e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x7994e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7994e8: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x7994e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
    // 0x7994ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7994ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7994f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7994f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7994f4:
    // 0x7994f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7994f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7994f8: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7994F8u;
    {
        const bool branch_taken_0x7994f8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7994FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7994F8u;
        // 0x7994fc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7994f8) {
            ctx->pc = 0x799528u;
            goto label_799528;
        }
    }
    ctx->pc = 0x799500u;
    // 0x799500: 0x8e300030  lw          $s0, 0x30($s1)
    ctx->pc = 0x799500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x799504: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x799504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x799508: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x799508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x79950c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x79950cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x799510: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x799510u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x799514: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x799514u;
    SET_GPR_U32(ctx, 31, 0x79951Cu);
    ctx->pc = 0x799518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799514u;
    // 0x799518: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x799514u, 0x79951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79951Cu;
label_79951c:
    // 0x79951c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x79951cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x799520: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x799520u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x799524: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x799524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_799528:
    // 0x799528: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x799528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79952c:
    // 0x79952c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79952cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x799530: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x799530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x799534: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x799534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x799538: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x799538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79953c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79953cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799540: 0x3e00008  jr          $ra
    ctx->pc = 0x799540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799540u;
        // 0x799544: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799548u;
}
