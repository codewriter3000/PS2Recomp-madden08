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

// Function: sub_00790F18
// Address: 0x790f18 - 0x791048
void sub_00790F18_0x790f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00790F18_0x790f18");
#endif

    switch (ctx->pc) {
        case 0x790f28u: goto label_790f28;
        case 0x790f50u: goto label_790f50;
        case 0x790fc0u: goto label_790fc0;
        case 0x791014u: goto label_791014;
        case 0x79102cu: goto label_79102c;
        default: break;
    }

    ctx->pc = 0x790f18u;

    // 0x790f18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x790f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x790f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790f20: 0xc208f94  jal         func_823E50
    ctx->pc = 0x790F20u;
    SET_GPR_U32(ctx, 31, 0x790F28u);
    ctx->pc = 0x790F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790F20u;
    // 0x790f24: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823E50u, 0x790F20u, 0x790F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790F28u;
label_790f28:
    // 0x790f28: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x790f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x790f2c: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x790f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x790f30: 0x246320a0  addiu       $v1, $v1, 0x20A0
    ctx->pc = 0x790f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8352));
    // 0x790f34: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x790f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x790f38: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x790f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9820A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9820A4u, _value); } while (0);
    // 0x790f3c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x790f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790f40: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x790f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9820ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9820ACu, _value); } while (0);
    // 0x790f44: 0x24c501b8  addiu       $a1, $a2, 0x1B8
    ctx->pc = 0x790f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 440));
    // 0x790f48: 0x248420b0  addiu       $a0, $a0, 0x20B0
    ctx->pc = 0x790f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8368));
    // 0x790f4c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x790f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_790f50:
    // 0x790f50: 0x8ce201b8  lw          $v0, 0x1B8($a3)
    ctx->pc = 0x790f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 440)));
    // 0x790f54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x790F54u;
    {
        const bool branch_taken_0x790f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x790F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790F54u;
        // 0x790f58: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790f54) {
            ctx->pc = 0x790F64u;
            goto label_790f64;
        }
    }
    ctx->pc = 0x790F5Cu;
    // 0x790f5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x790F5Cu;
    {
        const bool branch_taken_0x790f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790F5Cu;
        // 0x790f60: 0xacc401b8  sw          $a0, 0x1B8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 440), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790f5c) {
            ctx->pc = 0x790F6Cu;
            goto label_790f6c;
        }
    }
    ctx->pc = 0x790F64u;
label_790f64:
    // 0x790f64: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x790f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x790f68: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x790f68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_790f6c:
    // 0x790f6c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x790f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x790f70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x790f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x790f74: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x790f74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x790f78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x790f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x790f7c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x790f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x790f80: 0x461fff3  bgez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x790F80u;
    {
        const bool branch_taken_0x790f80 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x790F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790F80u;
        // 0x790f84: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790f80) {
            ctx->pc = 0x790F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790f50;
        }
    }
    ctx->pc = 0x790F88u;
    // 0x790f88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x790f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790f8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x790f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x790f90: 0xac443350  sw          $a0, 0x3350($v0)
    ctx->pc = 0x790f90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x913350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913350u, _value); } while (0);
    // 0x790f94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x790f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x790f98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x790f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x790f9c: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x790f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x790fa0: 0x24a50100  addiu       $a1, $a1, 0x100
    ctx->pc = 0x790fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    // 0x790fa4: 0xac603354  sw          $zero, 0x3354($v1)
    ctx->pc = 0x790fa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x913354u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913354u, _value); } while (0);
    // 0x790fa8: 0xac403358  sw          $zero, 0x3358($v0)
    ctx->pc = 0x790fa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x913358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913358u, _value); } while (0);
    // 0x790fac: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x790facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x790fb0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x790fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790fb4: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x790fb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x950104u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950104u, _value); } while (0);
    // 0x790fb8: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x790FB8u;
    SET_GPR_U32(ctx, 31, 0x790FC0u);
    ctx->pc = 0x790FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790FB8u;
    // 0x790fbc: 0xaca00008  sw          $zero, 0x8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x790FB8u, 0x790FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790FC0u;
label_790fc0:
    // 0x790fc0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x790fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x790fc4: 0x440001b  bltz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x790FC4u;
    {
        const bool branch_taken_0x790fc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x790FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790FC4u;
        // 0x790fc8: 0xac62335c  sw          $v0, 0x335C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 13148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790fc4) {
            ctx->pc = 0x791034u;
            goto label_791034;
        }
    }
    ctx->pc = 0x790FCCu;
    // 0x790fcc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x790fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x790fd0: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x790fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
    // 0x790fd4: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x790fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x790fd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x790fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x790fdc: 0x24420118  addiu       $v0, $v0, 0x118
    ctx->pc = 0x790fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 280));
    // 0x790fe0: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x790fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x790fe4: 0x24a52430  addiu       $a1, $a1, 0x2430
    ctx->pc = 0x790fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9264));
    // 0x790fe8: 0x24c6d770  addiu       $a2, $a2, -0x2890
    ctx->pc = 0x790fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956912));
    // 0x790fec: 0x24070800  addiu       $a3, $zero, 0x800
    ctx->pc = 0x790fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x790ff0: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x790ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x790ff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x790ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790ff8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x790ff8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x95011Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95011Cu, _value); } while (0);
    // 0x790ffc: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x790ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x950120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950120u, _value); } while (0);
    // 0x791000: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x791000u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x950124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950124u, _value); } while (0);
    // 0x791004: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x791004u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x95012Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95012Cu, _value); } while (0);
    // 0x791008: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x791008u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x950128u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950128u, _value); } while (0);
    // 0x79100c: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x79100Cu;
    SET_GPR_U32(ctx, 31, 0x791014u);
    ctx->pc = 0x791010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79100Cu;
    // 0x791010: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x79100Cu, 0x791014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791014u;
label_791014:
    // 0x791014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x791014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791018: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x791018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x79101c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79101Cu;
    {
        const bool branch_taken_0x79101c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x791020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79101Cu;
        // 0x791020: 0xac443360  sw          $a0, 0x3360($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13152), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79101c) {
            ctx->pc = 0x791034u;
            goto label_791034;
        }
    }
    ctx->pc = 0x791024u;
    // 0x791024: 0xc20818c  jal         func_820630
    ctx->pc = 0x791024u;
    SET_GPR_U32(ctx, 31, 0x79102Cu);
    ctx->pc = 0x791028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791024u;
    // 0x791028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x791024u, 0x79102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79102Cu;
label_79102c:
    // 0x79102c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79102Cu;
    {
        const bool branch_taken_0x79102c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79102Cu;
        // 0x791030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79102c) {
            ctx->pc = 0x791038u;
            goto label_791038;
        }
    }
    ctx->pc = 0x791034u;
label_791034:
    // 0x791034: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x791034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_791038:
    // 0x791038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x791038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79103c: 0x3e00008  jr          $ra
    ctx->pc = 0x79103Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79103Cu;
        // 0x791040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79103Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791044u;
    // 0x791044: 0x0  nop
    ctx->pc = 0x791044u;
    // NOP
}
