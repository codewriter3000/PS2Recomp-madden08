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

// Function: FUN_005e66d8
// Address: 0x5e66d8 - 0x5e6820
void FUN_005e66d8_0x5e66d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e66d8_0x5e66d8");
#endif

    switch (ctx->pc) {
        case 0x5e66f4u: goto label_5e66f4;
        case 0x5e6764u: goto label_5e6764;
        case 0x5e676cu: goto label_5e676c;
        case 0x5e67a4u: goto label_5e67a4;
        case 0x5e67b8u: goto label_5e67b8;
        case 0x5e67ccu: goto label_5e67cc;
        case 0x5e67e0u: goto label_5e67e0;
        case 0x5e67f4u: goto label_5e67f4;
        case 0x5e6808u: goto label_5e6808;
        default: break;
    }

    ctx->pc = 0x5e66d8u;

    // 0x5e66d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e66d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e66dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e66dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e66e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e66e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e66e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e66e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e66e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e66e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e66ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5E66ECu;
    SET_GPR_U32(ctx, 31, 0x5E66F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5E66ECu, 0x5E66F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E66F4u;
label_5e66f4:
    // 0x5e66f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e66f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e66f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e66fc: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5E66FCu;
    {
        const bool branch_taken_0x5e66fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E66FCu;
        // 0x5e6700: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e66fc) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6704u;
    // 0x5e6704: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5E6704u;
    {
        const bool branch_taken_0x5e6704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6704u;
        // 0x5e6708: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6704) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E670Cu;
    // 0x5e670c: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5E670Cu;
    {
        const bool branch_taken_0x5e670c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E670Cu;
        // 0x5e6710: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e670c) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6714u;
    // 0x5e6714: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x5E6714u;
    {
        const bool branch_taken_0x5e6714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6714u;
        // 0x5e6718: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6714) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E671Cu;
    // 0x5e671c: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5E671Cu;
    {
        const bool branch_taken_0x5e671c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E671Cu;
        // 0x5e6720: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e671c) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6724u;
    // 0x5e6724: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5E6724u;
    {
        const bool branch_taken_0x5e6724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6724u;
        // 0x5e6728: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6724) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E672Cu;
    // 0x5e672c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5E672Cu;
    {
        const bool branch_taken_0x5e672c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E672Cu;
        // 0x5e6730: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e672c) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6734u;
    // 0x5e6734: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5E6734u;
    {
        const bool branch_taken_0x5e6734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6734u;
        // 0x5e6738: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6734) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E673Cu;
    // 0x5e673c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5E673Cu;
    {
        const bool branch_taken_0x5e673c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E673Cu;
        // 0x5e6740: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e673c) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6744u;
    // 0x5e6744: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5E6744u;
    {
        const bool branch_taken_0x5e6744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6744u;
        // 0x5e6748: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6744) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E674Cu;
    // 0x5e674c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5E674Cu;
    {
        const bool branch_taken_0x5e674c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E674Cu;
        // 0x5e6750: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e674c) {
            ctx->pc = 0x5E6808u;
            goto label_5e6808;
        }
    }
    ctx->pc = 0x5E6754u;
    // 0x5e6754: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5E6754u;
    {
        const bool branch_taken_0x5e6754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6754u;
        // 0x5e6758: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6754) {
            ctx->pc = 0x5E680Cu;
            goto label_5e680c;
        }
    }
    ctx->pc = 0x5E675Cu;
    // 0x5e675c: 0xc126888  jal         func_49A220
    ctx->pc = 0x5E675Cu;
    SET_GPR_U32(ctx, 31, 0x5E6764u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x5E675Cu, 0x5E6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6764u;
label_5e6764:
    // 0x5e6764: 0xc12688a  jal         func_49A228
    ctx->pc = 0x5E6764u;
    SET_GPR_U32(ctx, 31, 0x5E676Cu);
    ctx->pc = 0x5E6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6764u;
    // 0x5e6768: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x5E6764u, 0x5E676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E676Cu;
label_5e676c:
    // 0x5e676c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5e676cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5e6770: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x5e6770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x5e6774: 0x24706800  addiu       $s0, $v1, 0x6800
    ctx->pc = 0x5e6774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 26624));
    // 0x5e6778: 0xac606800  sw          $zero, 0x6800($v1)
    ctx->pc = 0x5e6778u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x866800u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x866800u, _value); } while (0);
    // 0x5e677c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e677cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6784: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e6784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6788: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e6788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e678c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5e678cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x866804u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x866804u, _value); } while (0);
    // 0x5e6790: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5e6790u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x866808u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x866808u, _value); } while (0);
    // 0x5e6794: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5e6794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86680Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86680Cu, _value); } while (0);
    // 0x5e6798: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x5e6798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x866810u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x866810u, _value); } while (0);
    // 0x5e679c: 0xc190256  jal         func_640958
    ctx->pc = 0x5E679Cu;
    SET_GPR_U32(ctx, 31, 0x5E67A4u);
    ctx->pc = 0x5E67A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E679Cu;
    // 0x5e67a0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E679Cu, 0x5E67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E67A4u;
label_5e67a4:
    // 0x5e67a4: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x5e67a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x5e67a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e67a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e67ac: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e67acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e67b0: 0xc190256  jal         func_640958
    ctx->pc = 0x5E67B0u;
    SET_GPR_U32(ctx, 31, 0x5E67B8u);
    ctx->pc = 0x5E67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E67B0u;
    // 0x5e67b4: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E67B0u, 0x5E67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E67B8u;
label_5e67b8:
    // 0x5e67b8: 0x3c056673  lui         $a1, 0x6673
    ctx->pc = 0x5e67b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26227 << 16));
    // 0x5e67bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e67bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e67c0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e67c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e67c4: 0xc190256  jal         func_640958
    ctx->pc = 0x5E67C4u;
    SET_GPR_U32(ctx, 31, 0x5E67CCu);
    ctx->pc = 0x5E67C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E67C4u;
    // 0x5e67c8: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E67C4u, 0x5E67CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E67CCu;
label_5e67cc:
    // 0x5e67cc: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x5e67ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x5e67d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e67d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e67d4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e67d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e67d8: 0xc190256  jal         func_640958
    ctx->pc = 0x5E67D8u;
    SET_GPR_U32(ctx, 31, 0x5E67E0u);
    ctx->pc = 0x5E67DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E67D8u;
    // 0x5e67dc: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E67D8u, 0x5E67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E67E0u;
label_5e67e0:
    // 0x5e67e0: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x5e67e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x5e67e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e67e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e67e8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e67e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e67ec: 0xc190256  jal         func_640958
    ctx->pc = 0x5E67ECu;
    SET_GPR_U32(ctx, 31, 0x5E67F4u);
    ctx->pc = 0x5E67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E67ECu;
    // 0x5e67f0: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E67ECu, 0x5E67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E67F4u;
label_5e67f4:
    // 0x5e67f4: 0x3c056673  lui         $a1, 0x6673
    ctx->pc = 0x5e67f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26227 << 16));
    // 0x5e67f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e67f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e67fc: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x5e67fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5e6800: 0xc190256  jal         func_640958
    ctx->pc = 0x5E6800u;
    SET_GPR_U32(ctx, 31, 0x5E6808u);
    ctx->pc = 0x5E6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6800u;
    // 0x5e6804: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E6800u, 0x5E6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6808u;
label_5e6808:
    // 0x5e6808: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e6808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e680c:
    // 0x5e680c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e680cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6810: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e6810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6818: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6818u;
        // 0x5e681c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6820u;
}
