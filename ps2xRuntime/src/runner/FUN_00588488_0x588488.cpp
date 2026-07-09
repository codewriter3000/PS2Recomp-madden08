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

// Function: FUN_00588488
// Address: 0x588488 - 0x588648
void FUN_00588488_0x588488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588488_0x588488");
#endif

    switch (ctx->pc) {
        case 0x5884e8u: goto label_5884e8;
        case 0x5884f4u: goto label_5884f4;
        case 0x588518u: goto label_588518;
        case 0x58852cu: goto label_58852c;
        case 0x588554u: goto label_588554;
        case 0x588568u: goto label_588568;
        case 0x588570u: goto label_588570;
        case 0x58857cu: goto label_58857c;
        case 0x5885b4u: goto label_5885b4;
        case 0x5885c8u: goto label_5885c8;
        case 0x5885d8u: goto label_5885d8;
        case 0x5885e4u: goto label_5885e4;
        case 0x5885f4u: goto label_5885f4;
        case 0x588600u: goto label_588600;
        case 0x588614u: goto label_588614;
        case 0x588620u: goto label_588620;
        default: break;
    }

    ctx->pc = 0x588488u;

    // 0x588488: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x588488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58848c: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x58848cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588490: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x588490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x588494: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x588494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x588498: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x588498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x58849c: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x58849cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x5884a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5884a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5884a4: 0x3c150092  lui         $s5, 0x92
    ctx->pc = 0x5884a4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)146 << 16));
    // 0x5884a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5884a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5884ac: 0x26942bc0  addiu       $s4, $s4, 0x2BC0
    ctx->pc = 0x5884acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 11200));
    // 0x5884b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5884b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5884b4: 0x26b5d8e0  addiu       $s5, $s5, -0x2720
    ctx->pc = 0x5884b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957280));
    // 0x5884b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5884b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5884bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5884bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5884c0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5884c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5884c4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5884c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5884c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5884c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5884cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5884ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5884d0: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x5884d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x862BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x862BC8u, _value); } while (0);
    // 0x5884d4: 0x24c66d20  addiu       $a2, $a2, 0x6D20
    ctx->pc = 0x5884d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27936));
    // 0x5884d8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x5884d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5884dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5884dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5884e0: 0xc204754  jal         func_811D50
    ctx->pc = 0x5884E0u;
    SET_GPR_U32(ctx, 31, 0x5884E8u);
    ctx->pc = 0x5884E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5884E0u;
    // 0x5884e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x5884E0u, 0x5884E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5884E8u;
label_5884e8:
    // 0x5884e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5884e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5884ec: 0xc204876  jal         func_8121D8
    ctx->pc = 0x5884ECu;
    SET_GPR_U32(ctx, 31, 0x5884F4u);
    ctx->pc = 0x5884F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5884ECu;
    // 0x5884f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x5884ECu, 0x5884F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5884F4u;
label_5884f4:
    // 0x5884f4: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x5884f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x5884f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5884f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5884fc: 0x2631d8f8  addiu       $s1, $s1, -0x2708
    ctx->pc = 0x5884fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957304));
    // 0x588500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x588500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x588504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588508: 0x24062580  addiu       $a2, $zero, 0x2580
    ctx->pc = 0x588508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9600));
    // 0x58850c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x58850cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x588510: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x588510u;
    SET_GPR_U32(ctx, 31, 0x588518u);
    ctx->pc = 0x588514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588510u;
    // 0x588514: 0x2636003c  addiu       $s6, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x588510u, 0x588518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588518u;
label_588518:
    // 0x588518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x588518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58851c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x58851cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588520: 0x24062580  addiu       $a2, $zero, 0x2580
    ctx->pc = 0x588520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9600));
    // 0x588524: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x588524u;
    SET_GPR_U32(ctx, 31, 0x58852Cu);
    ctx->pc = 0x588528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588524u;
    // 0x588528: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x588524u, 0x58852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58852Cu;
label_58852c:
    // 0x58852c: 0x96250018  lhu         $a1, 0x18($s1)
    ctx->pc = 0x58852cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x588530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x588530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588534: 0x96300054  lhu         $s0, 0x54($s1)
    ctx->pc = 0x588534u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x588538: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x588538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x58853c: 0x24a50032  addiu       $a1, $a1, 0x32
    ctx->pc = 0x58853cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 50));
    // 0x588540: 0x24070059  addiu       $a3, $zero, 0x59
    ctx->pc = 0x588540u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x588544: 0x26100032  addiu       $s0, $s0, 0x32
    ctx->pc = 0x588544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x588548: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x588548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x58854c: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x58854Cu;
    SET_GPR_U32(ctx, 31, 0x588554u);
    ctx->pc = 0x588550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58854Cu;
    // 0x588550: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x58854Cu, 0x588554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588554u;
label_588554:
    // 0x588554: 0x24070059  addiu       $a3, $zero, 0x59
    ctx->pc = 0x588554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x588558: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x588558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58855c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x58855cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x588560: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x588560u;
    SET_GPR_U32(ctx, 31, 0x588568u);
    ctx->pc = 0x588564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588560u;
    // 0x588564: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x588560u, 0x588568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588568u;
label_588568:
    // 0x588568: 0xc16206a  jal         func_5881A8
    ctx->pc = 0x588568u;
    SET_GPR_U32(ctx, 31, 0x588570u);
    ctx->pc = 0x58856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588568u;
    // 0x58856c: 0x3c130092  lui         $s3, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5881A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5881A8u, 0x588568u, 0x588570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588570u;
label_588570:
    // 0x588570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x588570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588574: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x588574u;
    SET_GPR_U32(ctx, 31, 0x58857Cu);
    ctx->pc = 0x588578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588574u;
    // 0x588578: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x588574u, 0x58857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58857Cu;
label_58857c:
    // 0x58857c: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x58857cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x588580: 0x2673d8c8  addiu       $s3, $s3, -0x2738
    ctx->pc = 0x588580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957256));
    // 0x588584: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x588584u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x588588: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x588588u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x58858c: 0x26102b80  addiu       $s0, $s0, 0x2B80
    ctx->pc = 0x58858cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11136));
    // 0x588590: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x588590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x588594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x588594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588598: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x588598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x58859c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x58859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5885a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5885a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5885a4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x5885a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x5885a8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x5885a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x862B88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x862B88u, _value); } while (0);
    // 0x5885ac: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5885ACu;
    SET_GPR_U32(ctx, 31, 0x5885B4u);
    ctx->pc = 0x5885B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885ACu;
    // 0x5885b0: 0xae830008  sw          $v1, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5885ACu, 0x5885B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5885B4u;
label_5885b4:
    // 0x5885b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5885b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885b8: 0x8f8694d8  lw          $a2, -0x6B28($gp)
    ctx->pc = 0x5885b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x5885bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5885bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885c0: 0xc20472c  jal         func_811CB0
    ctx->pc = 0x5885C0u;
    SET_GPR_U32(ctx, 31, 0x5885C8u);
    ctx->pc = 0x5885C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885C0u;
    // 0x5885c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811CB0u, 0x5885C0u, 0x5885C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5885C8u;
label_5885c8:
    // 0x5885c8: 0x8f8694d8  lw          $a2, -0x6B28($gp)
    ctx->pc = 0x5885c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x5885cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5885ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885d0: 0xc20472c  jal         func_811CB0
    ctx->pc = 0x5885D0u;
    SET_GPR_U32(ctx, 31, 0x5885D8u);
    ctx->pc = 0x5885D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885D0u;
    // 0x5885d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811CB0u, 0x5885D0u, 0x5885D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5885D8u;
label_5885d8:
    // 0x5885d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5885d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885dc: 0xc204876  jal         func_8121D8
    ctx->pc = 0x5885DCu;
    SET_GPR_U32(ctx, 31, 0x5885E4u);
    ctx->pc = 0x5885E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885DCu;
    // 0x5885e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x5885DCu, 0x5885E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5885E4u;
label_5885e4:
    // 0x5885e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5885e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5885e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885ec: 0xc203d2a  jal         func_80F4A8
    ctx->pc = 0x5885ECu;
    SET_GPR_U32(ctx, 31, 0x5885F4u);
    ctx->pc = 0x5885F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885ECu;
    // 0x5885f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4A8u, 0x5885ECu, 0x5885F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5885F4u;
label_5885f4:
    // 0x5885f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5885f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5885f8: 0xc203d2a  jal         func_80F4A8
    ctx->pc = 0x5885F8u;
    SET_GPR_U32(ctx, 31, 0x588600u);
    ctx->pc = 0x5885FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5885F8u;
    // 0x5885fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4A8u, 0x5885F8u, 0x588600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588600u;
label_588600:
    // 0x588600: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x588600u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588604: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x588604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588608: 0x2610d9c0  addiu       $s0, $s0, -0x2640
    ctx->pc = 0x588608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957504));
    // 0x58860c: 0xc204876  jal         func_8121D8
    ctx->pc = 0x58860Cu;
    SET_GPR_U32(ctx, 31, 0x588614u);
    ctx->pc = 0x588610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58860Cu;
    // 0x588610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x58860Cu, 0x588614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588614u;
label_588614:
    // 0x588614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x588614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588618: 0xc203d2a  jal         func_80F4A8
    ctx->pc = 0x588618u;
    SET_GPR_U32(ctx, 31, 0x588620u);
    ctx->pc = 0x58861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588618u;
    // 0x58861c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4A8u, 0x588618u, 0x588620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588620u;
label_588620:
    // 0x588620: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x588620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x588624: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x588624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x588628: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x588628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58862c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x58862cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x588630: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x588630u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x588634: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x588634u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588638: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x588638u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58863c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58863cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588640: 0x3e00008  jr          $ra
    ctx->pc = 0x588640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588640u;
        // 0x588644: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588648u;
}
