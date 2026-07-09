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

// Function: sub_00201098
// Address: 0x201098 - 0x2012e0
void sub_00201098_0x201098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201098_0x201098");
#endif

    switch (ctx->pc) {
        case 0x2010e0u: goto label_2010e0;
        case 0x2010f8u: goto label_2010f8;
        case 0x20110cu: goto label_20110c;
        case 0x201124u: goto label_201124;
        case 0x201138u: goto label_201138;
        case 0x20114cu: goto label_20114c;
        case 0x201160u: goto label_201160;
        case 0x20116cu: goto label_20116c;
        case 0x201188u: goto label_201188;
        case 0x201190u: goto label_201190;
        case 0x2011a8u: goto label_2011a8;
        case 0x2011c8u: goto label_2011c8;
        case 0x2011f8u: goto label_2011f8;
        case 0x201214u: goto label_201214;
        case 0x201228u: goto label_201228;
        case 0x20123cu: goto label_20123c;
        case 0x201258u: goto label_201258;
        case 0x20126cu: goto label_20126c;
        case 0x201280u: goto label_201280;
        case 0x20129cu: goto label_20129c;
        case 0x2012b0u: goto label_2012b0;
        default: break;
    }

    ctx->pc = 0x201098u;

    // 0x201098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x201098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x20109c: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x20109cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x2010a0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2010a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2010a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2010a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2010a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2010ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2010acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2010b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2010b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2010b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2010b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2010bc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2010bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2010c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2010c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2010c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2010c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2010c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2010cc: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x2010ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x2010d0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2010d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2010d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2010d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2010d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2010D8u;
    SET_GPR_U32(ctx, 31, 0x2010E0u);
    ctx->pc = 0x2010DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2010D8u;
    // 0x2010dc: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2010D8u, 0x2010E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2010E0u;
label_2010e0:
    // 0x2010e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2010E0u;
    {
        const bool branch_taken_0x2010e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010E0u;
        // 0x2010e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010e0) {
            ctx->pc = 0x2010FCu;
            goto label_2010fc;
        }
    }
    ctx->pc = 0x2010E8u;
    // 0x2010e8: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x2010e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x2010ec: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x2010ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x2010f0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2010F0u;
    SET_GPR_U32(ctx, 31, 0x2010F8u);
    ctx->pc = 0x2010F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2010F0u;
    // 0x2010f4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2010F0u, 0x2010F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2010F8u;
label_2010f8:
    // 0x2010f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2010f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2010fc:
    // 0x2010fc: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x2010fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x201100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201104: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201104u;
    SET_GPR_U32(ctx, 31, 0x20110Cu);
    ctx->pc = 0x201108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201104u;
    // 0x201108: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201104u, 0x20110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20110Cu;
label_20110c:
    // 0x20110c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20110Cu;
    {
        const bool branch_taken_0x20110c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20110Cu;
        // 0x201110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20110c) {
            ctx->pc = 0x201128u;
            goto label_201128;
        }
    }
    ctx->pc = 0x201114u;
    // 0x201114: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x201114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x201118: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x201118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x20111c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x20111Cu;
    SET_GPR_U32(ctx, 31, 0x201124u);
    ctx->pc = 0x201120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20111Cu;
    // 0x201120: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x20111Cu, 0x201124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201124u;
label_201124:
    // 0x201124: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x201124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_201128:
    // 0x201128: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x201128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x20112c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20112cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201130: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201130u;
    SET_GPR_U32(ctx, 31, 0x201138u);
    ctx->pc = 0x201134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201130u;
    // 0x201134: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201130u, 0x201138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201138u;
label_201138:
    // 0x201138: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201138u;
    {
        const bool branch_taken_0x201138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201138u;
        // 0x20113c: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201138) {
            ctx->pc = 0x201150u;
            goto label_201150;
        }
    }
    ctx->pc = 0x201140u;
    // 0x201140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201144: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x201144u;
    SET_GPR_U32(ctx, 31, 0x20114Cu);
    ctx->pc = 0x201148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201144u;
    // 0x201148: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x201144u, 0x20114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20114Cu;
label_20114c:
    // 0x20114c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20114cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_201150:
    // 0x201150: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x201150u;
    {
        const bool branch_taken_0x201150 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x201150) {
            ctx->pc = 0x201164u;
            goto label_201164;
        }
    }
    ctx->pc = 0x201158u;
    // 0x201158: 0xc0801cc  jal         func_200730
    ctx->pc = 0x201158u;
    SET_GPR_U32(ctx, 31, 0x201160u);
    ctx->pc = 0x20115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201158u;
    // 0x20115c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200730u, 0x201158u, 0x201160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201160u;
label_201160:
    // 0x201160: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x201160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_201164:
    // 0x201164: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x201164u;
    SET_GPR_U32(ctx, 31, 0x20116Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x201164u, 0x20116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20116Cu;
label_20116c:
    // 0x20116c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20116cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201170: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x201170u;
    {
        const bool branch_taken_0x201170 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x201170) {
            ctx->pc = 0x2011E4u;
            goto label_2011e4;
        }
    }
    ctx->pc = 0x201178u;
    // 0x201178: 0x1620001a  bnez        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x201178u;
    {
        const bool branch_taken_0x201178 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x201178) {
            ctx->pc = 0x2011E4u;
            goto label_2011e4;
        }
    }
    ctx->pc = 0x201180u;
    // 0x201180: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x201180u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x201184: 0x0  nop
    ctx->pc = 0x201184u;
    // NOP
label_201188:
    // 0x201188: 0xc194700  jal         func_651C00
    ctx->pc = 0x201188u;
    SET_GPR_U32(ctx, 31, 0x201190u);
    ctx->pc = 0x20118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201188u;
    // 0x20118c: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x201188u, 0x201190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201190u;
label_201190:
    // 0x201190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201198: 0x2685fae0  addiu       $a1, $s4, -0x520
    ctx->pc = 0x201198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965984));
    // 0x20119c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x20119cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2011a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2011A0u;
    SET_GPR_U32(ctx, 31, 0x2011A8u);
    ctx->pc = 0x2011A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011A0u;
    // 0x2011a4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2011A0u, 0x2011A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011A8u;
label_2011a8:
    // 0x2011a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2011a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2011ac: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2011ACu;
    {
        const bool branch_taken_0x2011ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2011ac) {
            ctx->pc = 0x2011B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011ACu;
            // 0x2011b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2011D0u;
            goto label_2011d0;
        }
    }
    ctx->pc = 0x2011B4u;
    // 0x2011b4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x2011b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2011b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2011B8u;
    {
        const bool branch_taken_0x2011b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2011BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011B8u;
        // 0x2011bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011b8) {
            ctx->pc = 0x2011CCu;
            goto label_2011cc;
        }
    }
    ctx->pc = 0x2011C0u;
    // 0x2011c0: 0xc0803b0  jal         func_200EC0
    ctx->pc = 0x2011C0u;
    SET_GPR_U32(ctx, 31, 0x2011C8u);
    ctx->pc = 0x2011C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011C0u;
    // 0x2011c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200EC0u, 0x2011C0u, 0x2011C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011C8u;
label_2011c8:
    // 0x2011c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2011c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2011cc:
    // 0x2011cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2011ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2011d0:
    // 0x2011d0: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x2011d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2011d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2011D4u;
    {
        const bool branch_taken_0x2011d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2011d4) {
            ctx->pc = 0x2011E4u;
            goto label_2011e4;
        }
    }
    ctx->pc = 0x2011DCu;
    // 0x2011dc: 0x1220ffea  beqz        $s1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2011DCu;
    {
        const bool branch_taken_0x2011dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2011dc) {
            ctx->pc = 0x201188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_201188;
        }
    }
    ctx->pc = 0x2011E4u;
label_2011e4:
    // 0x2011e4: 0x12c00010  beqz        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x2011E4u;
    {
        const bool branch_taken_0x2011e4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2011E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2011E4u;
        // 0x2011e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2011e4) {
            ctx->pc = 0x201228u;
            goto label_201228;
        }
    }
    ctx->pc = 0x2011ECu;
    // 0x2011ec: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x2011ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x2011f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2011F0u;
    SET_GPR_U32(ctx, 31, 0x2011F8u);
    ctx->pc = 0x2011F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011F0u;
    // 0x2011f4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2011F0u, 0x2011F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011F8u;
label_2011f8:
    // 0x2011f8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2011F8u;
    {
        const bool branch_taken_0x2011f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2011f8) {
            ctx->pc = 0x201228u;
            goto label_201228;
        }
    }
    ctx->pc = 0x201200u;
    // 0x201200: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x201200u;
    {
        const bool branch_taken_0x201200 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x201204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201200u;
        // 0x201204: 0x3c054341  lui         $a1, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201200) {
            ctx->pc = 0x20121Cu;
            goto label_20121c;
        }
    }
    ctx->pc = 0x201208u;
    // 0x201208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20120c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x20120Cu;
    SET_GPR_U32(ctx, 31, 0x201214u);
    ctx->pc = 0x201210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20120Cu;
    // 0x201210: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x20120Cu, 0x201214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201214u;
label_201214:
    // 0x201214: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201214u;
    {
        const bool branch_taken_0x201214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201214u;
        // 0x201218: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201214) {
            ctx->pc = 0x201228u;
            goto label_201228;
        }
    }
    ctx->pc = 0x20121Cu;
label_20121c:
    // 0x20121c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20121cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201220: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201220u;
    SET_GPR_U32(ctx, 31, 0x201228u);
    ctx->pc = 0x201224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201220u;
    // 0x201224: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201220u, 0x201228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201228u;
label_201228:
    // 0x201228: 0x12a00021  beqz        $s5, . + 4 + (0x21 << 2)
    ctx->pc = 0x201228u;
    {
        const bool branch_taken_0x201228 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x20122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201228u;
        // 0x20122c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201228) {
            ctx->pc = 0x2012B0u;
            goto label_2012b0;
        }
    }
    ctx->pc = 0x201230u;
    // 0x201230: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x201230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x201234: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201234u;
    SET_GPR_U32(ctx, 31, 0x20123Cu);
    ctx->pc = 0x201238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201234u;
    // 0x201238: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201234u, 0x20123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20123Cu;
label_20123c:
    // 0x20123c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20123Cu;
    {
        const bool branch_taken_0x20123c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20123c) {
            ctx->pc = 0x20126Cu;
            goto label_20126c;
        }
    }
    ctx->pc = 0x201244u;
    // 0x201244: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x201244u;
    {
        const bool branch_taken_0x201244 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x201248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201244u;
        // 0x201248: 0x3c055053  lui         $a1, 0x5053 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201244) {
            ctx->pc = 0x201260u;
            goto label_201260;
        }
    }
    ctx->pc = 0x20124Cu;
    // 0x20124c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20124cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201250: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201250u;
    SET_GPR_U32(ctx, 31, 0x201258u);
    ctx->pc = 0x201254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201250u;
    // 0x201254: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201250u, 0x201258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201258u;
label_201258:
    // 0x201258: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201258u;
    {
        const bool branch_taken_0x201258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201258u;
        // 0x20125c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201258) {
            ctx->pc = 0x20126Cu;
            goto label_20126c;
        }
    }
    ctx->pc = 0x201260u;
label_201260:
    // 0x201260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201264: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201264u;
    SET_GPR_U32(ctx, 31, 0x20126Cu);
    ctx->pc = 0x201268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201264u;
    // 0x201268: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201264u, 0x20126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20126Cu;
label_20126c:
    // 0x20126c: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x20126Cu;
    {
        const bool branch_taken_0x20126c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x201270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20126Cu;
        // 0x201270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20126c) {
            ctx->pc = 0x2012B0u;
            goto label_2012b0;
        }
    }
    ctx->pc = 0x201274u;
    // 0x201274: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x201274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x201278: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201278u;
    SET_GPR_U32(ctx, 31, 0x201280u);
    ctx->pc = 0x20127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201278u;
    // 0x20127c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201278u, 0x201280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201280u;
label_201280:
    // 0x201280: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x201280u;
    {
        const bool branch_taken_0x201280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201280u;
        // 0x201284: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201280) {
            ctx->pc = 0x2012B4u;
            goto label_2012b4;
        }
    }
    ctx->pc = 0x201288u;
    // 0x201288: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x201288u;
    {
        const bool branch_taken_0x201288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201288u;
        // 0x20128c: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201288) {
            ctx->pc = 0x2012A4u;
            goto label_2012a4;
        }
    }
    ctx->pc = 0x201290u;
    // 0x201290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201294: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201294u;
    SET_GPR_U32(ctx, 31, 0x20129Cu);
    ctx->pc = 0x201298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201294u;
    // 0x201298: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201294u, 0x20129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20129Cu;
label_20129c:
    // 0x20129c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20129Cu;
    {
        const bool branch_taken_0x20129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2012A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20129Cu;
        // 0x2012a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20129c) {
            ctx->pc = 0x2012B0u;
            goto label_2012b0;
        }
    }
    ctx->pc = 0x2012A4u;
label_2012a4:
    // 0x2012a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2012a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2012A8u;
    SET_GPR_U32(ctx, 31, 0x2012B0u);
    ctx->pc = 0x2012ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2012A8u;
    // 0x2012ac: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2012A8u, 0x2012B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2012B0u;
label_2012b0:
    // 0x2012b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2012b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2012b4:
    // 0x2012b4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2012b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2012b8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2012b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2012bc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2012bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2012c0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2012c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2012c4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2012c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2012c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2012c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2012cc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2012ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2012d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2012d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2012d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2012D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2012D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012D4u;
        // 0x2012d8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2012D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2012DCu;
    // 0x2012dc: 0x0  nop
    ctx->pc = 0x2012dcu;
    // NOP
}
