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

// Function: sub_005870E0
// Address: 0x5870e0 - 0x587370
void sub_005870E0_0x5870e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005870E0_0x5870e0");
#endif

    switch (ctx->pc) {
        case 0x58712cu: goto label_58712c;
        case 0x587148u: goto label_587148;
        case 0x58715cu: goto label_58715c;
        case 0x587174u: goto label_587174;
        case 0x587188u: goto label_587188;
        case 0x5871e0u: goto label_5871e0;
        case 0x5871ecu: goto label_5871ec;
        case 0x587208u: goto label_587208;
        case 0x587214u: goto label_587214;
        case 0x587220u: goto label_587220;
        case 0x58723cu: goto label_58723c;
        case 0x587274u: goto label_587274;
        case 0x5872a0u: goto label_5872a0;
        case 0x5872acu: goto label_5872ac;
        case 0x5872d0u: goto label_5872d0;
        case 0x5872dcu: goto label_5872dc;
        case 0x587320u: goto label_587320;
        case 0x58733cu: goto label_58733c;
        default: break;
    }

    ctx->pc = 0x5870e0u;

    // 0x5870e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5870e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5870e4: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x5870e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x5870e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5870e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5870ec: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5870ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5870f0: 0x24502048  addiu       $s0, $v0, 0x2048
    ctx->pc = 0x5870f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8264));
    // 0x5870f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5870f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5870f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5870f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5870fc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5870fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x587100: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x587100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587104: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x587104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x587108: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x587108u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58710c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x58710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x587110: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x587110u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587114: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x587114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x587118: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x587118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x58711c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x58711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x587120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x587120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x587124: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x587124u;
    SET_GPR_U32(ctx, 31, 0x58712Cu);
    ctx->pc = 0x587128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587124u;
    // 0x587128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x587124u, 0x58712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58712Cu;
label_58712c:
    // 0x58712c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58712Cu;
    {
        const bool branch_taken_0x58712c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58712c) {
            ctx->pc = 0x587130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58712Cu;
            // 0x587130: 0xa38094d0  sb          $zero, -0x6B30($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294939856), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587134u;
            goto label_587134;
        }
    }
    ctx->pc = 0x587134u;
label_587134:
    // 0x587134: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x587134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x587138: 0x24512038  addiu       $s1, $v0, 0x2038
    ctx->pc = 0x587138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8248));
    // 0x58713c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x58713cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587140: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x587140u;
    SET_GPR_U32(ctx, 31, 0x587148u);
    ctx->pc = 0x587144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587140u;
    // 0x587144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x587140u, 0x587148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587148u;
label_587148:
    // 0x587148: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x587148u;
    {
        const bool branch_taken_0x587148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x587148) {
            ctx->pc = 0x58714Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587148u;
            // 0x58714c: 0xa38094d2  sb          $zero, -0x6B2E($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294939858), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587150u;
            goto label_587150;
        }
    }
    ctx->pc = 0x587150u;
label_587150:
    // 0x587150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x587150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587154: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x587154u;
    SET_GPR_U32(ctx, 31, 0x58715Cu);
    ctx->pc = 0x587158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587154u;
    // 0x587158: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x587154u, 0x58715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58715Cu;
label_58715c:
    // 0x58715c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x58715cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x587160: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x587160u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587164: 0x2463d8f8  addiu       $v1, $v1, -0x2708
    ctx->pc = 0x587164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957304));
    // 0x587168: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x587168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91D908u));
    // 0x58716c: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x58716Cu;
    SET_GPR_U32(ctx, 31, 0x587174u);
    ctx->pc = 0x587170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58716Cu;
    // 0x587170: 0xaf825058  sw          $v0, 0x5058($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x58716Cu, 0x587174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587174u;
label_587174:
    // 0x587174: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x587174u;
    {
        const bool branch_taken_0x587174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x587174) {
            ctx->pc = 0x587178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587174u;
            // 0x587178: 0x3c050086  lui         $a1, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5871B4u;
            goto label_5871b4;
        }
    }
    ctx->pc = 0x58717Cu;
    // 0x58717c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58717cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587180: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x587180u;
    SET_GPR_U32(ctx, 31, 0x587188u);
    ctx->pc = 0x587184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587180u;
    // 0x587184: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x587180u, 0x587188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587188u;
label_587188:
    // 0x587188: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x587188u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x58718c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58718cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587190: 0x24e436e0  addiu       $a0, $a3, 0x36E0
    ctx->pc = 0x587190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 14048));
    // 0x587194: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x587194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x587198: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x587198u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8636ECu));
    // 0x58719c: 0x24636c00  addiu       $v1, $v1, 0x6C00
    ctx->pc = 0x58719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27648));
    // 0x5871a0: 0xa38694d1  sb          $a2, -0x6B2F($gp)
    ctx->pc = 0x5871a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 6));
    // 0x5871a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5871a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5871a8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5871a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5871ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5871ACu;
    {
        const bool branch_taken_0x5871ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5871B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5871ACu;
        // 0x5871b0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5871ac) {
            ctx->pc = 0x5871D4u;
            goto label_5871d4;
        }
    }
    ctx->pc = 0x5871B4u;
label_5871b4:
    // 0x5871b4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5871b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5871b8: 0x24a336e0  addiu       $v1, $a1, 0x36E0
    ctx->pc = 0x5871b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
    // 0x5871bc: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x5871bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x5871c0: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x5871c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5871c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5871c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5871c8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x5871c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x5871cc: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x5871ccu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x5871d0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5871d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5871d4:
    // 0x5871d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5871d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5871d8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x5871D8u;
    SET_GPR_U32(ctx, 31, 0x5871E0u);
    ctx->pc = 0x5871DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5871D8u;
    // 0x5871dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x5871D8u, 0x5871E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5871E0u;
label_5871e0:
    // 0x5871e0: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x5871e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x5871e4: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x5871E4u;
    SET_GPR_U32(ctx, 31, 0x5871ECu);
    ctx->pc = 0x5871E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5871E4u;
    // 0x5871e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x5871E4u, 0x5871ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5871ECu;
label_5871ec:
    // 0x5871ec: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5871ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5871f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5871f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5871f4: 0xaf8294f0  sw          $v0, -0x6B10($gp)
    ctx->pc = 0x5871f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939888), GPR_U32(ctx, 2));
    // 0x5871f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5871f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5871fc: 0x278894f0  addiu       $t0, $gp, -0x6B10
    ctx->pc = 0x5871fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x587200: 0xc161b42  jal         func_586D08
    ctx->pc = 0x587200u;
    SET_GPR_U32(ctx, 31, 0x587208u);
    ctx->pc = 0x587204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587200u;
    // 0x587204: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D08u, 0x587200u, 0x587208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587208u;
label_587208:
    // 0x587208: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x587208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x58720c: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x58720Cu;
    SET_GPR_U32(ctx, 31, 0x587214u);
    ctx->pc = 0x587210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58720Cu;
    // 0x587210: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x58720Cu, 0x587214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587214u;
label_587214:
    // 0x587214: 0x26e2d8f8  addiu       $v0, $s7, -0x2708
    ctx->pc = 0x587214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957304));
    // 0x587218: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x587218u;
    SET_GPR_U32(ctx, 31, 0x587220u);
    ctx->pc = 0x58721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587218u;
    // 0x58721c: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x587218u, 0x587220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587220u;
label_587220:
    // 0x587220: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x587220u;
    {
        const bool branch_taken_0x587220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587220u;
        // 0x587224: 0x938294d1  lbu         $v0, -0x6B2F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939857)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587220) {
            ctx->pc = 0x58725Cu;
            goto label_58725c;
        }
    }
    ctx->pc = 0x587228u;
    // 0x587228: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x587228u;
    {
        const bool branch_taken_0x587228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x587228) {
            ctx->pc = 0x58722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587228u;
            // 0x58722c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58724Cu;
            goto label_58724c;
        }
    }
    ctx->pc = 0x587230u;
    // 0x587230: 0x27c42038  addiu       $a0, $fp, 0x2038
    ctx->pc = 0x587230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8248));
    // 0x587234: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x587234u;
    SET_GPR_U32(ctx, 31, 0x58723Cu);
    ctx->pc = 0x587238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587234u;
    // 0x587238: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x587234u, 0x58723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58723Cu;
label_58723c:
    // 0x58723c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58723cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x587240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587244: 0xa38394d1  sb          $v1, -0x6B2F($gp)
    ctx->pc = 0x587244u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 3));
    // 0x587248: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x587248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_58724c:
    // 0x58724c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x58724cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x587250: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x587250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x587254: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x587254u;
    {
        const bool branch_taken_0x587254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587254u;
        // 0x587258: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587254) {
            ctx->pc = 0x587294u;
            goto label_587294;
        }
    }
    ctx->pc = 0x58725Cu;
label_58725c:
    // 0x58725c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58725Cu;
    {
        const bool branch_taken_0x58725c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58725Cu;
        // 0x587260: 0x938294d2  lbu         $v0, -0x6B2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939858)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58725c) {
            ctx->pc = 0x587278u;
            goto label_587278;
        }
    }
    ctx->pc = 0x587264u;
    // 0x587264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x587264u;
    {
        const bool branch_taken_0x587264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587264u;
        // 0x587268: 0x268236e0  addiu       $v0, $s4, 0x36E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587264) {
            ctx->pc = 0x58727Cu;
            goto label_58727c;
        }
    }
    ctx->pc = 0x58726Cu;
    // 0x58726c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x58726Cu;
    SET_GPR_U32(ctx, 31, 0x587274u);
    ctx->pc = 0x587270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58726Cu;
    // 0x587270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x58726Cu, 0x587274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587274u;
label_587274:
    // 0x587274: 0xa38094d1  sb          $zero, -0x6B2F($gp)
    ctx->pc = 0x587274u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939857), (uint8_t)GPR_U32(ctx, 0));
label_587278:
    // 0x587278: 0x268236e0  addiu       $v0, $s4, 0x36E0
    ctx->pc = 0x587278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
label_58727c:
    // 0x58727c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x58727cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x587280: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x587280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x587284: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x587284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x587288: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x587288u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x58728c: 0x8e3127c8  lw          $s1, 0x27C8($s1)
    ctx->pc = 0x58728cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9127C8u));
    // 0x587290: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x587290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_587294:
    // 0x587294: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x587294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587298: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x587298u;
    SET_GPR_U32(ctx, 31, 0x5872A0u);
    ctx->pc = 0x58729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587298u;
    // 0x58729c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x587298u, 0x5872A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5872A0u;
label_5872a0:
    // 0x5872a0: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x5872a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x5872a4: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x5872A4u;
    SET_GPR_U32(ctx, 31, 0x5872ACu);
    ctx->pc = 0x5872A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5872A4u;
    // 0x5872a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x5872A4u, 0x5872ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5872ACu;
label_5872ac:
    // 0x5872ac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x5872acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5872b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5872b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5872b4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5872b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5872b8: 0xac226c64  sw          $v0, 0x6C64($at)
    ctx->pc = 0x5872b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906C64u, _value); } while (0);
    // 0x5872bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5872bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5872c0: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x5872c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x5872c4: 0x25086c64  addiu       $t0, $t0, 0x6C64
    ctx->pc = 0x5872c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27748));
    // 0x5872c8: 0xc161b42  jal         func_586D08
    ctx->pc = 0x5872C8u;
    SET_GPR_U32(ctx, 31, 0x5872D0u);
    ctx->pc = 0x5872CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5872C8u;
    // 0x5872cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D08u, 0x5872C8u, 0x5872D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5872D0u;
label_5872d0:
    // 0x5872d0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5872d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5872d4: 0xc161b8c  jal         func_586E30
    ctx->pc = 0x5872D4u;
    SET_GPR_U32(ctx, 31, 0x5872DCu);
    ctx->pc = 0x5872D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5872D4u;
    // 0x5872d8: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E30u, 0x5872D4u, 0x5872DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5872DCu;
label_5872dc:
    // 0x5872dc: 0x2ac202c7  slti        $v0, $s6, 0x2C7
    ctx->pc = 0x5872dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x5872e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5872E0u;
    {
        const bool branch_taken_0x5872e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5872E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5872E0u;
        // 0x5872e4: 0x240302c6  addiu       $v1, $zero, 0x2C6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5872e0) {
            ctx->pc = 0x5872ECu;
            goto label_5872ec;
        }
    }
    ctx->pc = 0x5872E8u;
    // 0x5872e8: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x5872e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5872ec:
    // 0x5872ec: 0x2a4202c7  slti        $v0, $s2, 0x2C7
    ctx->pc = 0x5872ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)711) ? 1 : 0);
    // 0x5872f0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5872F0u;
    {
        const bool branch_taken_0x5872f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5872F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5872F0u;
        // 0x5872f4: 0x240502c6  addiu       $a1, $zero, 0x2C6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5872f0) {
            ctx->pc = 0x5872FCu;
            goto label_5872fc;
        }
    }
    ctx->pc = 0x5872F8u;
    // 0x5872f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5872f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5872fc:
    // 0x5872fc: 0x269036e0  addiu       $s0, $s4, 0x36E0
    ctx->pc = 0x5872fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 14048));
    // 0x587300: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x587300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587304: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x587304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x587308: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x587308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58730c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x58730cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x587310: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x587310u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x587314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x587314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587318: 0xc161b42  jal         func_586D08
    ctx->pc = 0x587318u;
    SET_GPR_U32(ctx, 31, 0x587320u);
    ctx->pc = 0x58731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587318u;
    // 0x58731c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D08u, 0x587318u, 0x587320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587320u;
label_587320:
    // 0x587320: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x587320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x587324: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x587324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587328: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x587328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58732c: 0x8c8427c8  lw          $a0, 0x27C8($a0)
    ctx->pc = 0x58732cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C8u));
    // 0x587330: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x587330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587334: 0xc161b42  jal         func_586D08
    ctx->pc = 0x587334u;
    SET_GPR_U32(ctx, 31, 0x58733Cu);
    ctx->pc = 0x587338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587334u;
    // 0x587338: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D08u, 0x587334u, 0x58733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58733Cu;
label_58733c:
    // 0x58733c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x58733cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x587340: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x587340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x587344: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x587344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x587348: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x587348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58734c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x58734cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x587350: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x587350u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x587354: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x587354u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x587358: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x587358u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58735c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x58735cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x587360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x587360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x587364: 0x3e00008  jr          $ra
    ctx->pc = 0x587364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x587368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587364u;
        // 0x587368: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x587364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58736Cu;
    // 0x58736c: 0x0  nop
    ctx->pc = 0x58736cu;
    // NOP
}
