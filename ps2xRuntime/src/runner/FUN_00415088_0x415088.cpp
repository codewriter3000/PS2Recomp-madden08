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

// Function: FUN_00415088
// Address: 0x415088 - 0x4151e8
void FUN_00415088_0x415088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415088_0x415088");
#endif

    switch (ctx->pc) {
        case 0x4150d8u: goto label_4150d8;
        case 0x41510cu: goto label_41510c;
        case 0x41511cu: goto label_41511c;
        case 0x41512cu: goto label_41512c;
        case 0x415134u: goto label_415134;
        case 0x415160u: goto label_415160;
        case 0x415178u: goto label_415178;
        case 0x415194u: goto label_415194;
        case 0x4151acu: goto label_4151ac;
        case 0x4151b4u: goto label_4151b4;
        case 0x4151bcu: goto label_4151bc;
        case 0x4151c4u: goto label_4151c4;
        case 0x4151ccu: goto label_4151cc;
        default: break;
    }

    ctx->pc = 0x415088u;

    // 0x415088: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x415088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x41508c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x41508cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x415090: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x415090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x415094: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x415094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x415098: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x415098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x41509c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x41509cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4150a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4150a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4150a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4150a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4150a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4150a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4150ac: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x4150acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4150b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4150b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4150b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4150b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4150b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4150b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4150bc: 0xac242fb8  sw          $a0, 0x2FB8($at)
    ctx->pc = 0x4150bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912FB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FB8u, _value); } while (0);
    // 0x4150c0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4150c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4150c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4150c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4150c8: 0xac252fbc  sw          $a1, 0x2FBC($at)
    ctx->pc = 0x4150c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912FBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FBCu, _value); } while (0);
    // 0x4150cc: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x4150ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4150d0: 0xc1053d2  jal         func_414F48
    ctx->pc = 0x4150D0u;
    SET_GPR_U32(ctx, 31, 0x4150D8u);
    ctx->pc = 0x4150D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4150D0u;
    // 0x4150d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414F48u, 0x4150D0u, 0x4150D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4150D8u;
label_4150d8:
    // 0x4150d8: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x4150d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x4150dc: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x4150dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x4150e0: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x4150e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x4150e4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x4150e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4150e8: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x4150e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4150ec: 0x24a52008  addiu       $a1, $a1, 0x2008
    ctx->pc = 0x4150ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8200));
    // 0x4150f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4150f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4150f4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x4150f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x4150f8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x4150f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x4150fc: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x4150fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x415100: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x415100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x415104: 0xc19c100  jal         func_670400
    ctx->pc = 0x415104u;
    SET_GPR_U32(ctx, 31, 0x41510Cu);
    ctx->pc = 0x415108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415104u;
    // 0x415108: 0xaf825850  sw          $v0, 0x5850($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x415104u, 0x41510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41510Cu;
label_41510c:
    // 0x41510c: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x41510cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x415110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415114: 0xc18de00  jal         func_637800
    ctx->pc = 0x415114u;
    SET_GPR_U32(ctx, 31, 0x41511Cu);
    ctx->pc = 0x415118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415114u;
    // 0x415118: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x415114u, 0x41511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41511Cu;
label_41511c:
    // 0x41511c: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x41511cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x415120: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x415120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x415124: 0xc18dde6  jal         func_637798
    ctx->pc = 0x415124u;
    SET_GPR_U32(ctx, 31, 0x41512Cu);
    ctx->pc = 0x415128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415124u;
    // 0x415128: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x415124u, 0x41512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41512Cu;
label_41512c:
    // 0x41512c: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x41512Cu;
    SET_GPR_U32(ctx, 31, 0x415134u);
    ctx->pc = 0x415130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41512Cu;
    // 0x415130: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x41512Cu, 0x415134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415134u;
label_415134:
    // 0x415134: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x415134u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x415138: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x415138u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41513c: 0x27b20024  addiu       $s2, $sp, 0x24
    ctx->pc = 0x41513cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x415140: 0x26107780  addiu       $s0, $s0, 0x7780
    ctx->pc = 0x415140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30592));
    // 0x415144: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x415144u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x415148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x415148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41514c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x41514cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415150: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x415150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415158u;
    SET_GPR_U32(ctx, 31, 0x415160u);
    ctx->pc = 0x41515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415158u;
    // 0x41515c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415158u, 0x415160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415160u;
label_415160:
    // 0x415160: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x415160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415168: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x415168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x41516c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41516cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415170: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x415170u;
    SET_GPR_U32(ctx, 31, 0x415178u);
    ctx->pc = 0x415174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415170u;
    // 0x415174: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x415170u, 0x415178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415178u;
label_415178:
    // 0x415178: 0x8e290004  lw          $t1, 0x4($s1)
    ctx->pc = 0x415178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x41517c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41517cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415180: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x415180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415184: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x415184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41518c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41518Cu;
    SET_GPR_U32(ctx, 31, 0x415194u);
    ctx->pc = 0x415190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41518Cu;
    // 0x415190: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41518Cu, 0x415194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415194u;
label_415194:
    // 0x415194: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x415194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415198: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x415198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41519c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x41519cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4151a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4151a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4151a4: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x4151A4u;
    SET_GPR_U32(ctx, 31, 0x4151ACu);
    ctx->pc = 0x4151A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4151A4u;
    // 0x4151a8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x4151A4u, 0x4151ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4151ACu;
label_4151ac:
    // 0x4151ac: 0xc105256  jal         func_414958
    ctx->pc = 0x4151ACu;
    SET_GPR_U32(ctx, 31, 0x4151B4u);
    ctx->pc = 0x414958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414958u, 0x4151ACu, 0x4151B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4151B4u;
label_4151b4:
    // 0x4151b4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x4151B4u;
    SET_GPR_U32(ctx, 31, 0x4151BCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x4151B4u, 0x4151BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4151BCu;
label_4151bc:
    // 0x4151bc: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x4151BCu;
    SET_GPR_U32(ctx, 31, 0x4151C4u);
    ctx->pc = 0x4151C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4151BCu;
    // 0x4151c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x4151BCu, 0x4151C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4151C4u;
label_4151c4:
    // 0x4151c4: 0xc10547a  jal         func_4151E8
    ctx->pc = 0x4151C4u;
    SET_GPR_U32(ctx, 31, 0x4151CCu);
    ctx->pc = 0x4151E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4151E8u, 0x4151C4u, 0x4151CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4151CCu;
label_4151cc:
    // 0x4151cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4151ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4151d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4151d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4151d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4151d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4151d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4151d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4151dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4151dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4151e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4151E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4151E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4151E0u;
        // 0x4151e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4151E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4151E8u;
}
