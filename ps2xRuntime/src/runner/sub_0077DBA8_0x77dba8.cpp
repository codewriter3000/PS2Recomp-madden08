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

// Function: sub_0077DBA8
// Address: 0x77dba8 - 0x77dd30
void sub_0077DBA8_0x77dba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077DBA8_0x77dba8");
#endif

    switch (ctx->pc) {
        case 0x77dbccu: goto label_77dbcc;
        case 0x77dbd8u: goto label_77dbd8;
        case 0x77dbe4u: goto label_77dbe4;
        case 0x77dbecu: goto label_77dbec;
        case 0x77dbfcu: goto label_77dbfc;
        case 0x77dc08u: goto label_77dc08;
        case 0x77dc1cu: goto label_77dc1c;
        case 0x77dc2cu: goto label_77dc2c;
        case 0x77dc3cu: goto label_77dc3c;
        case 0x77dc44u: goto label_77dc44;
        case 0x77dc98u: goto label_77dc98;
        case 0x77dca0u: goto label_77dca0;
        case 0x77dcf0u: goto label_77dcf0;
        case 0x77dd14u: goto label_77dd14;
        default: break;
    }

    ctx->pc = 0x77dba8u;

    // 0x77dba8: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x77dba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x77dbac: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x77dbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x77dbb0: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x77dbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x77dbb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77dbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dbb8: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    ctx->pc = 0x77dbb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x77dbbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dbc0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x77dbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x77dbc4: 0xc20544a  jal         func_815128
    ctx->pc = 0x77DBC4u;
    SET_GPR_U32(ctx, 31, 0x77DBCCu);
    ctx->pc = 0x77DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DBC4u;
    // 0x77dbc8: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x77DBC4u, 0x77DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DBCCu;
label_77dbcc:
    // 0x77dbcc: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x77dbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77dbd0: 0xc2054c6  jal         func_815318
    ctx->pc = 0x77DBD0u;
    SET_GPR_U32(ctx, 31, 0x77DBD8u);
    ctx->pc = 0x77DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DBD0u;
    // 0x77dbd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x77DBD0u, 0x77DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DBD8u;
label_77dbd8:
    // 0x77dbd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dbdc: 0xc205468  jal         func_8151A0
    ctx->pc = 0x77DBDCu;
    SET_GPR_U32(ctx, 31, 0x77DBE4u);
    ctx->pc = 0x77DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DBDCu;
    // 0x77dbe0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x77DBDCu, 0x77DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DBE4u;
label_77dbe4:
    // 0x77dbe4: 0xc205470  jal         func_8151C0
    ctx->pc = 0x77DBE4u;
    SET_GPR_U32(ctx, 31, 0x77DBECu);
    ctx->pc = 0x77DBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DBE4u;
    // 0x77dbe8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x77DBE4u, 0x77DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DBECu;
label_77dbec:
    // 0x77dbec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dbf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77dbf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dbf4: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x77DBF4u;
    SET_GPR_U32(ctx, 31, 0x77DBFCu);
    ctx->pc = 0x77DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DBF4u;
    // 0x77dbf8: 0x26250170  addiu       $a1, $s1, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x77DBF4u, 0x77DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DBFCu;
label_77dbfc:
    // 0x77dbfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc00: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x77DC00u;
    SET_GPR_U32(ctx, 31, 0x77DC08u);
    ctx->pc = 0x77DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC00u;
    // 0x77dc04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x77DC00u, 0x77DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC08u;
label_77dc08:
    // 0x77dc08: 0xc6340384  lwc1        $f20, 0x384($s1)
    ctx->pc = 0x77dc08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77dc0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77dc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc14: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x77DC14u;
    SET_GPR_U32(ctx, 31, 0x77DC1Cu);
    ctx->pc = 0x77DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC14u;
    // 0x77dc18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x77DC14u, 0x77DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC1Cu;
label_77dc1c:
    // 0x77dc1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77dc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77dc24: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x77DC24u;
    SET_GPR_U32(ctx, 31, 0x77DC2Cu);
    ctx->pc = 0x77DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC24u;
    // 0x77dc28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x77DC24u, 0x77DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC2Cu;
label_77dc2c:
    // 0x77dc2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77dc30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77dc34: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x77DC34u;
    SET_GPR_U32(ctx, 31, 0x77DC3Cu);
    ctx->pc = 0x77DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC34u;
    // 0x77dc38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x77DC34u, 0x77DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC3Cu;
label_77dc3c:
    // 0x77dc3c: 0xc2054da  jal         func_815368
    ctx->pc = 0x77DC3Cu;
    SET_GPR_U32(ctx, 31, 0x77DC44u);
    ctx->pc = 0x77DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC3Cu;
    // 0x77dc40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x77DC3Cu, 0x77DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC44u;
label_77dc44:
    // 0x77dc44: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x77dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x77dc48: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x77dc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x77dc4c: 0x34c6000d  ori         $a2, $a2, 0xD
    ctx->pc = 0x77dc4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)13);
    // 0x77dc50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x77dc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x77dc54: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x77dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x77dc58: 0x2803e  dsrl32      $s0, $v0, 0
    ctx->pc = 0x77dc58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x77dc5c: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x77dc5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x77dc60: 0x84638  dsll        $t0, $t0, 24
    ctx->pc = 0x77dc60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 24);
    // 0x77dc64: 0x35080044  ori         $t0, $t0, 0x44
    ctx->pc = 0x77dc64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)68);
    // 0x77dc68: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x77dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x77dc6c: 0x24070042  addiu       $a3, $zero, 0x42
    ctx->pc = 0x77dc6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x77dc70: 0xffa60140  sd          $a2, 0x140($sp)
    ctx->pc = 0x77dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 6));
    // 0x77dc74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc78: 0xffa30128  sd          $v1, 0x128($sp)
    ctx->pc = 0x77dc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 3));
    // 0x77dc7c: 0x262501b8  addiu       $a1, $s1, 0x1B8
    ctx->pc = 0x77dc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 440));
    // 0x77dc80: 0xffa20148  sd          $v0, 0x148($sp)
    ctx->pc = 0x77dc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 2));
    // 0x77dc84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77dc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dc88: 0xffa70138  sd          $a3, 0x138($sp)
    ctx->pc = 0x77dc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 7));
    // 0x77dc8c: 0xffa80130  sd          $t0, 0x130($sp)
    ctx->pc = 0x77dc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 8));
    // 0x77dc90: 0xc2055d6  jal         func_815758
    ctx->pc = 0x77DC90u;
    SET_GPR_U32(ctx, 31, 0x77DC98u);
    ctx->pc = 0x77DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC90u;
    // 0x77dc94: 0xffb00120  sd          $s0, 0x120($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x77DC90u, 0x77DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DC98u;
label_77dc98:
    // 0x77dc98: 0xc2065d0  jal         func_819740
    ctx->pc = 0x77DC98u;
    SET_GPR_U32(ctx, 31, 0x77DCA0u);
    ctx->pc = 0x77DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DC98u;
    // 0x77dc9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x77DC98u, 0x77DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DCA0u;
label_77dca0:
    // 0x77dca0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x77dca0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dca4: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x77dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x77dca8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77DCA8u;
    {
        const bool branch_taken_0x77dca8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x77dca8) {
            ctx->pc = 0x77DCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77DCA8u;
            // 0x77dcac: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77DCC4u;
            goto label_77dcc4;
        }
    }
    ctx->pc = 0x77DCB0u;
    // 0x77dcb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x77dcb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77dcb4: 0x0  nop
    ctx->pc = 0x77dcb4u;
    // NOP
    // 0x77dcb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77dcb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77dcbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77DCBCu;
    {
        const bool branch_taken_0x77dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77dcbc) {
            ctx->pc = 0x77DCDCu;
            goto label_77dcdc;
        }
    }
    ctx->pc = 0x77DCC4u;
label_77dcc4:
    // 0x77dcc4: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x77dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x77dcc8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77dcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77dccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x77dcccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77dcd0: 0x0  nop
    ctx->pc = 0x77dcd0u;
    // NOP
    // 0x77dcd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77dcd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77dcd8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x77dcd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_77dcdc:
    // 0x77dcdc: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x77dcdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x77dce0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x77dce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77dce4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dce8: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x77DCE8u;
    SET_GPR_U32(ctx, 31, 0x77DCF0u);
    ctx->pc = 0x77DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DCE8u;
    // 0x77dcec: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x77DCE8u, 0x77DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DCF0u;
label_77dcf0:
    // 0x77dcf0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x77dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x77dcf4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x77dcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x77dcf8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x77dcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x77dcfc: 0x2625028c  addiu       $a1, $s1, 0x28C
    ctx->pc = 0x77dcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 652));
    // 0x77dd00: 0xffa30128  sd          $v1, 0x128($sp)
    ctx->pc = 0x77dd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 3));
    // 0x77dd04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x77dd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd08: 0xffa20120  sd          $v0, 0x120($sp)
    ctx->pc = 0x77dd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 2));
    // 0x77dd0c: 0xc2055d6  jal         func_815758
    ctx->pc = 0x77DD0Cu;
    SET_GPR_U32(ctx, 31, 0x77DD14u);
    ctx->pc = 0x77DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DD0Cu;
    // 0x77dd10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x77DD0Cu, 0x77DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DD14u;
label_77dd14:
    // 0x77dd14: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x77dd14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x77dd18: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x77dd18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x77dd1c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x77dd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x77dd20: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x77dd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77dd24: 0x3e00008  jr          $ra
    ctx->pc = 0x77DD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DD24u;
        // 0x77dd28: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DD2Cu;
    // 0x77dd2c: 0x0  nop
    ctx->pc = 0x77dd2cu;
    // NOP
}
