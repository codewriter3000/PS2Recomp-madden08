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

// Function: sub_00634900
// Address: 0x634900 - 0x634a08
void sub_00634900_0x634900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634900_0x634900");
#endif

    switch (ctx->pc) {
        case 0x634928u: goto label_634928;
        case 0x63493cu: goto label_63493c;
        case 0x634950u: goto label_634950;
        case 0x634964u: goto label_634964;
        case 0x634988u: goto label_634988;
        case 0x6349a0u: goto label_6349a0;
        case 0x6349b4u: goto label_6349b4;
        case 0x6349c8u: goto label_6349c8;
        case 0x6349dcu: goto label_6349dc;
        case 0x6349f0u: goto label_6349f0;
        case 0x6349f8u: goto label_6349f8;
        default: break;
    }

    ctx->pc = 0x634900u;

    // 0x634900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x634900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x634904: 0x97879ea0  lhu         $a3, -0x6160($gp)
    ctx->pc = 0x634904u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942368)));
    // 0x634908: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x634908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63490c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63490cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634910: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x634910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x634914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x634918: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x634918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x63491c: 0x24a52208  addiu       $a1, $a1, 0x2208
    ctx->pc = 0x63491cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8712));
    // 0x634920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634920u;
    SET_GPR_U32(ctx, 31, 0x634928u);
    ctx->pc = 0x634924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634920u;
    // 0x634924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634920u, 0x634928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634928u;
label_634928:
    // 0x634928: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63492c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63492cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634930: 0x24a52240  addiu       $a1, $a1, 0x2240
    ctx->pc = 0x634930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8768));
    // 0x634934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634934u;
    SET_GPR_U32(ctx, 31, 0x63493Cu);
    ctx->pc = 0x634938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634934u;
    // 0x634938: 0x240600af  addiu       $a2, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634934u, 0x63493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63493Cu;
label_63493c:
    // 0x63493c: 0x97869eae  lhu         $a2, -0x6152($gp)
    ctx->pc = 0x63493cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942382)));
    // 0x634940: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634944: 0x24a52268  addiu       $a1, $a1, 0x2268
    ctx->pc = 0x634944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    // 0x634948: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634948u;
    SET_GPR_U32(ctx, 31, 0x634950u);
    ctx->pc = 0x63494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634948u;
    // 0x63494c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634948u, 0x634950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634950u;
label_634950:
    // 0x634950: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634958: 0x24a52288  addiu       $a1, $a1, 0x2288
    ctx->pc = 0x634958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8840));
    // 0x63495c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63495Cu;
    SET_GPR_U32(ctx, 31, 0x634964u);
    ctx->pc = 0x634960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63495Cu;
    // 0x634960: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63495Cu, 0x634964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634964u;
label_634964:
    // 0x634964: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x634964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634968: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x634968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x63496c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x63496Cu;
    {
        const bool branch_taken_0x63496c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x634970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63496Cu;
        // 0x634970: 0x97879ea0  lhu         $a3, -0x6160($gp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63496c) {
            ctx->pc = 0x6349DCu;
            goto label_6349dc;
        }
    }
    ctx->pc = 0x634974u;
    // 0x634974: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634978: 0x24a522a8  addiu       $a1, $a1, 0x22A8
    ctx->pc = 0x634978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8872));
    // 0x63497c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63497cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634980u;
    SET_GPR_U32(ctx, 31, 0x634988u);
    ctx->pc = 0x634984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634980u;
    // 0x634984: 0x240603f7  addiu       $a2, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634980u, 0x634988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634988u;
label_634988:
    // 0x634988: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x634988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63498c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63498cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634990: 0x24a522d8  addiu       $a1, $a1, 0x22D8
    ctx->pc = 0x634990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8920));
    // 0x634994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634998u;
    SET_GPR_U32(ctx, 31, 0x6349A0u);
    ctx->pc = 0x63499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634998u;
    // 0x63499c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634998u, 0x6349A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349A0u;
label_6349a0:
    // 0x6349a0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6349a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6349a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6349a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6349a8: 0x24a52308  addiu       $a1, $a1, 0x2308
    ctx->pc = 0x6349a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8968));
    // 0x6349ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6349ACu;
    SET_GPR_U32(ctx, 31, 0x6349B4u);
    ctx->pc = 0x6349B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6349ACu;
    // 0x6349b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6349ACu, 0x6349B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349B4u;
label_6349b4:
    // 0x6349b4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6349b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6349b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6349b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6349bc: 0x24a52330  addiu       $a1, $a1, 0x2330
    ctx->pc = 0x6349bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9008));
    // 0x6349c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6349C0u;
    SET_GPR_U32(ctx, 31, 0x6349C8u);
    ctx->pc = 0x6349C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6349C0u;
    // 0x6349c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6349C0u, 0x6349C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349C8u;
label_6349c8:
    // 0x6349c8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6349c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6349cc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6349ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6349d0: 0x24a52358  addiu       $a1, $a1, 0x2358
    ctx->pc = 0x6349d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9048));
    // 0x6349d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6349D4u;
    SET_GPR_U32(ctx, 31, 0x6349DCu);
    ctx->pc = 0x6349D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6349D4u;
    // 0x6349d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6349D4u, 0x6349DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349DCu;
label_6349dc:
    // 0x6349dc: 0x93869eb0  lbu         $a2, -0x6150($gp)
    ctx->pc = 0x6349dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942384)));
    // 0x6349e0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6349e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6349e4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x6349e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x6349e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6349E8u;
    SET_GPR_U32(ctx, 31, 0x6349F0u);
    ctx->pc = 0x6349ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6349E8u;
    // 0x6349ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6349E8u, 0x6349F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349F0u;
label_6349f0:
    // 0x6349f0: 0xc18d2c2  jal         func_634B08
    ctx->pc = 0x6349F0u;
    SET_GPR_U32(ctx, 31, 0x6349F8u);
    ctx->pc = 0x634B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634B08u, 0x6349F0u, 0x6349F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6349F8u;
label_6349f8:
    // 0x6349f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6349f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6349fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6349FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6349FCu;
        // 0x634a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6349FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634A04u;
    // 0x634a04: 0x0  nop
    ctx->pc = 0x634a04u;
    // NOP
}
