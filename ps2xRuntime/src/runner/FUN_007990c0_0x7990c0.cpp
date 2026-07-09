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

// Function: FUN_007990c0
// Address: 0x7990c0 - 0x799228
void FUN_007990c0_0x7990c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007990c0_0x7990c0");
#endif

    switch (ctx->pc) {
        case 0x799128u: goto label_799128;
        case 0x79915cu: goto label_79915c;
        case 0x799178u: goto label_799178;
        case 0x7991b0u: goto label_7991b0;
        case 0x7991d4u: goto label_7991d4;
        default: break;
    }

    ctx->pc = 0x7990c0u;

    // 0x7990c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7990c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7990c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7990c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7990c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7990c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7990cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7990ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7990d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7990d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7990d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7990d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7990d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7990d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7990dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7990dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7990e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7990e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7990e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7990e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7990e8: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x7990e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7990ec: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7990ECu;
    {
        const bool branch_taken_0x7990ec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7990F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7990ECu;
        // 0x7990f0: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7990ec) {
            ctx->pc = 0x799100u;
            goto label_799100;
        }
    }
    ctx->pc = 0x7990F4u;
    // 0x7990f4: 0x26320040  addiu       $s2, $s1, 0x40
    ctx->pc = 0x7990f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x7990f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7990F8u;
    {
        const bool branch_taken_0x7990f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7990FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7990F8u;
        // 0x7990fc: 0x8eb40000  lw          $s4, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7990f8) {
            ctx->pc = 0x799110u;
            goto label_799110;
        }
    }
    ctx->pc = 0x799100u;
label_799100:
    // 0x799100: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x799100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x799104: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x799104u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x799108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x799108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x79910c: 0x242a021  addu        $s4, $s2, $v0
    ctx->pc = 0x79910cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_799110:
    // 0x799110: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x799110u;
    {
        const bool branch_taken_0x799110 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x799114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799110u;
        // 0x799114: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799110) {
            ctx->pc = 0x799144u;
            goto label_799144;
        }
    }
    ctx->pc = 0x799118u;
    // 0x799118: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x799118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79911c: 0x26240838  addiu       $a0, $s1, 0x838
    ctx->pc = 0x79911cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
    // 0x799120: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x799120u;
    SET_GPR_U32(ctx, 31, 0x799128u);
    ctx->pc = 0x799124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799120u;
    // 0x799124: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x799120u, 0x799128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799128u;
label_799128:
    // 0x799128: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x799128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x79912c: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x79912cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x799130: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x799130u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x799134: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x799134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x799138: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x799138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
    // 0x79913c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x79913Cu;
    {
        const bool branch_taken_0x79913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79913Cu;
        // 0x799140: 0xaeb40000  sw          $s4, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79913c) {
            ctx->pc = 0x7991FCu;
            goto label_7991fc;
        }
    }
    ctx->pc = 0x799144u;
label_799144:
    // 0x799144: 0x1a600014  blez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x799144u;
    {
        const bool branch_taken_0x799144 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x799148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799144u;
        // 0x799148: 0x138080  sll         $s0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799144) {
            ctx->pc = 0x799198u;
            goto label_799198;
        }
    }
    ctx->pc = 0x79914Cu;
    // 0x79914c: 0x26240838  addiu       $a0, $s1, 0x838
    ctx->pc = 0x79914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
    // 0x799150: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x799150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799154: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x799154u;
    SET_GPR_U32(ctx, 31, 0x79915Cu);
    ctx->pc = 0x799158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799154u;
    // 0x799158: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x799154u, 0x79915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79915Cu;
label_79915c:
    // 0x79915c: 0x26100838  addiu       $s0, $s0, 0x838
    ctx->pc = 0x79915cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2104));
    // 0x799160: 0x8e27002c  lw          $a3, 0x2C($s1)
    ctx->pc = 0x799160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x799164: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x799164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799168: 0x2303021  addu        $a2, $s1, $s0
    ctx->pc = 0x799168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x79916c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x79916cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799170: 0xc1e63b0  jal         func_798EC0
    ctx->pc = 0x799170u;
    SET_GPR_U32(ctx, 31, 0x799178u);
    ctx->pc = 0x799174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799170u;
    // 0x799174: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798EC0u, 0x799170u, 0x799178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799178u;
label_799178:
    // 0x799178: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x799178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x79917c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x79917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x799180: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x799180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x799184: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x799184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x799188: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x799188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x79918c: 0xae240038  sw          $a0, 0x38($s1)
    ctx->pc = 0x79918cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 4));
    // 0x799190: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x799190u;
    {
        const bool branch_taken_0x799190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799190u;
        // 0x799194: 0xaeb40000  sw          $s4, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799190) {
            ctx->pc = 0x7991FCu;
            goto label_7991fc;
        }
    }
    ctx->pc = 0x799198u;
label_799198:
    // 0x799198: 0x8e27002c  lw          $a3, 0x2C($s1)
    ctx->pc = 0x799198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79919c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7991a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7991a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7991a4: 0x26260838  addiu       $a2, $s1, 0x838
    ctx->pc = 0x7991a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
    // 0x7991a8: 0xc1e63b0  jal         func_798EC0
    ctx->pc = 0x7991A8u;
    SET_GPR_U32(ctx, 31, 0x7991B0u);
    ctx->pc = 0x7991ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7991A8u;
    // 0x7991ac: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798EC0u, 0x7991A8u, 0x7991B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7991B0u;
label_7991b0:
    // 0x7991b0: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x7991b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7991b4: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x7991b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7991b8: 0x2852823  subu        $a1, $s4, $a1
    ctx->pc = 0x7991b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x7991bc: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x7991bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7991c0: 0xd33021  addu        $a2, $a2, $s3
    ctx->pc = 0x7991c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x7991c4: 0x24840838  addiu       $a0, $a0, 0x838
    ctx->pc = 0x7991c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2104));
    // 0x7991c8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x7991c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7991cc: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x7991CCu;
    SET_GPR_U32(ctx, 31, 0x7991D4u);
    ctx->pc = 0x7991D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7991CCu;
    // 0x7991d0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x7991CCu, 0x7991D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7991D4u;
label_7991d4:
    // 0x7991d4: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x7991d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7991d8: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7991d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7991dc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x7991dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7991e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7991e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7991e4: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x7991e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7991e8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7991e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7991ec: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x7991ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x7991f0: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x7991f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x7991f4: 0xae250038  sw          $a1, 0x38($s1)
    ctx->pc = 0x7991f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 5));
    // 0x7991f8: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x7991f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_7991fc:
    // 0x7991fc: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x7991fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x799200: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x799200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x799204: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x799204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x799208: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x799208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79920c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x79920cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x799210: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x799210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x799214: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x799214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799218: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x799218u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79921c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799220: 0x3e00008  jr          $ra
    ctx->pc = 0x799220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799220u;
        // 0x799224: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799228u;
}
