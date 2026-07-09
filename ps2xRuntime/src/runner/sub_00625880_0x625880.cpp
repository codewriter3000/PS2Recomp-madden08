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

// Function: sub_00625880
// Address: 0x625880 - 0x625ed8
void sub_00625880_0x625880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00625880_0x625880");
#endif

    switch (ctx->pc) {
        case 0x6258ccu: goto label_6258cc;
        case 0x6258ecu: goto label_6258ec;
        case 0x6258f4u: goto label_6258f4;
        case 0x6258fcu: goto label_6258fc;
        case 0x625908u: goto label_625908;
        case 0x625920u: goto label_625920;
        case 0x625930u: goto label_625930;
        case 0x625940u: goto label_625940;
        case 0x625950u: goto label_625950;
        case 0x625960u: goto label_625960;
        case 0x625978u: goto label_625978;
        case 0x625988u: goto label_625988;
        case 0x625998u: goto label_625998;
        case 0x6259a8u: goto label_6259a8;
        case 0x6259b8u: goto label_6259b8;
        case 0x6259ecu: goto label_6259ec;
        case 0x6259f4u: goto label_6259f4;
        case 0x625a2cu: goto label_625a2c;
        case 0x625a44u: goto label_625a44;
        case 0x625a5cu: goto label_625a5c;
        case 0x625a74u: goto label_625a74;
        case 0x625a8cu: goto label_625a8c;
        case 0x625aa4u: goto label_625aa4;
        case 0x625ac0u: goto label_625ac0;
        case 0x625b04u: goto label_625b04;
        case 0x625b2cu: goto label_625b2c;
        case 0x625b3cu: goto label_625b3c;
        case 0x625b64u: goto label_625b64;
        case 0x625b74u: goto label_625b74;
        case 0x625ba4u: goto label_625ba4;
        case 0x625bb4u: goto label_625bb4;
        case 0x625be8u: goto label_625be8;
        case 0x625c1cu: goto label_625c1c;
        case 0x625c2cu: goto label_625c2c;
        case 0x625c5cu: goto label_625c5c;
        case 0x625c6cu: goto label_625c6c;
        case 0x625c9cu: goto label_625c9c;
        case 0x625cacu: goto label_625cac;
        case 0x625cecu: goto label_625cec;
        case 0x625cfcu: goto label_625cfc;
        case 0x625d24u: goto label_625d24;
        case 0x625d34u: goto label_625d34;
        case 0x625d64u: goto label_625d64;
        case 0x625d74u: goto label_625d74;
        case 0x625da4u: goto label_625da4;
        case 0x625db8u: goto label_625db8;
        case 0x625dd4u: goto label_625dd4;
        case 0x625e68u: goto label_625e68;
        case 0x625e78u: goto label_625e78;
        case 0x625e94u: goto label_625e94;
        default: break;
    }

    ctx->pc = 0x625880u;

    // 0x625880: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x625880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x625884: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x625884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x625888: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x625888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x62588c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62588cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625890: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x625890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x625894: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x625894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625898: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x625898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x62589c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62589cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6258a0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6258a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6258a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6258a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6258a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6258a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6258ac: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x6258acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x6258b0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6258b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6258b4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6258b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6258b8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6258b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6258bc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6258bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6258c0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6258c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6258c4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6258C4u;
    SET_GPR_U32(ctx, 31, 0x6258CCu);
    ctx->pc = 0x6258C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6258C4u;
    // 0x6258c8: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6258C4u, 0x6258CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6258CCu;
label_6258cc:
    // 0x6258cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6258ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6258d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6258d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6258d4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x6258d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x6258d8: 0x92820187  lbu         $v0, 0x187($s4)
    ctx->pc = 0x6258d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 391)));
    // 0x6258dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6258DCu;
    {
        const bool branch_taken_0x6258dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6258dc) {
            ctx->pc = 0x6258ECu;
            goto label_6258ec;
        }
    }
    ctx->pc = 0x6258E4u;
    // 0x6258e4: 0xc189852  jal         func_626148
    ctx->pc = 0x6258E4u;
    SET_GPR_U32(ctx, 31, 0x6258ECu);
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x6258E4u, 0x6258ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6258ECu;
label_6258ec:
    // 0x6258ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6258ECu;
    SET_GPR_U32(ctx, 31, 0x6258F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6258ECu, 0x6258F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6258F4u;
label_6258f4:
    // 0x6258f4: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x6258F4u;
    SET_GPR_U32(ctx, 31, 0x6258FCu);
    ctx->pc = 0x6258F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6258F4u;
    // 0x6258f8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x6258F4u, 0x6258FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6258FCu;
label_6258fc:
    // 0x6258fc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x6258fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x625900: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x625900u;
    SET_GPR_U32(ctx, 31, 0x625908u);
    ctx->pc = 0x625904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625900u;
    // 0x625904: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x625900u, 0x625908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625908u;
label_625908:
    // 0x625908: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x625908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62590c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62590cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x625910: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x625910u;
    {
        const bool branch_taken_0x625910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625910) {
            ctx->pc = 0x625938u;
            goto label_625938;
        }
    }
    ctx->pc = 0x625918u;
    // 0x625918: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625918u;
    SET_GPR_U32(ctx, 31, 0x625920u);
    ctx->pc = 0x62591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625918u;
    // 0x62591c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625918u, 0x625920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625920u;
label_625920:
    // 0x625920: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625920u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x625924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625928: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x625928u;
    SET_GPR_U32(ctx, 31, 0x625930u);
    ctx->pc = 0x62592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625928u;
    // 0x62592c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x625928u, 0x625930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625930u;
label_625930:
    // 0x625930: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x625930u;
    {
        const bool branch_taken_0x625930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625930u;
        // 0x625934: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625930) {
            ctx->pc = 0x625950u;
            goto label_625950;
        }
    }
    ctx->pc = 0x625938u;
label_625938:
    // 0x625938: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625938u;
    SET_GPR_U32(ctx, 31, 0x625940u);
    ctx->pc = 0x62593Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625938u;
    // 0x62593c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625938u, 0x625940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625940u;
label_625940:
    // 0x625940: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625940u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x625944: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625948: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x625948u;
    SET_GPR_U32(ctx, 31, 0x625950u);
    ctx->pc = 0x62594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625948u;
    // 0x62594c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x625948u, 0x625950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625950u;
label_625950:
    // 0x625950: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x625950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x625954: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x625954u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x625958: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x625958u;
    SET_GPR_U32(ctx, 31, 0x625960u);
    ctx->pc = 0x62595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625958u;
    // 0x62595c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x625958u, 0x625960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625960u;
label_625960:
    // 0x625960: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x625960u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x625964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x625964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x625968: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x625968u;
    {
        const bool branch_taken_0x625968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625968) {
            ctx->pc = 0x625990u;
            goto label_625990;
        }
    }
    ctx->pc = 0x625970u;
    // 0x625970: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625970u;
    SET_GPR_U32(ctx, 31, 0x625978u);
    ctx->pc = 0x625974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625970u;
    // 0x625974: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625970u, 0x625978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625978u;
label_625978:
    // 0x625978: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625978u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x62597c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62597cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625980: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x625980u;
    SET_GPR_U32(ctx, 31, 0x625988u);
    ctx->pc = 0x625984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625980u;
    // 0x625984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x625980u, 0x625988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625988u;
label_625988:
    // 0x625988: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x625988u;
    {
        const bool branch_taken_0x625988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625988u;
        // 0x62598c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625988) {
            ctx->pc = 0x6259A8u;
            goto label_6259a8;
        }
    }
    ctx->pc = 0x625990u;
label_625990:
    // 0x625990: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625990u;
    SET_GPR_U32(ctx, 31, 0x625998u);
    ctx->pc = 0x625994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625990u;
    // 0x625994: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625990u, 0x625998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625998u;
label_625998:
    // 0x625998: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625998u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x62599c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6259a0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6259A0u;
    SET_GPR_U32(ctx, 31, 0x6259A8u);
    ctx->pc = 0x6259A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6259A0u;
    // 0x6259a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6259A0u, 0x6259A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6259A8u;
label_6259a8:
    // 0x6259a8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6259a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6259ac: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x6259acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6259b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6259B0u;
    SET_GPR_U32(ctx, 31, 0x6259B8u);
    ctx->pc = 0x6259B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6259B0u;
    // 0x6259b4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6259B0u, 0x6259B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6259B8u;
label_6259b8:
    // 0x6259b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6259b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6259bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6259bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6259c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6259c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6259c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6259c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6259c8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6259c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6259cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6259ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6259d0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x6259d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x6259d4: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x6259d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6259d8: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x6259d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6259dc: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6259dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6259e0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6259e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6259e4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6259E4u;
    SET_GPR_U32(ctx, 31, 0x6259ECu);
    ctx->pc = 0x6259E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6259E4u;
    // 0x6259e8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6259E4u, 0x6259ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6259ECu;
label_6259ec:
    // 0x6259ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6259ECu;
    SET_GPR_U32(ctx, 31, 0x6259F4u);
    ctx->pc = 0x6259F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6259ECu;
    // 0x6259f0: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6259ECu, 0x6259F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6259F4u;
label_6259f4:
    // 0x6259f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6259f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6259f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6259f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6259fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6259fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x625a00: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x625a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x625a04: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x625a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x625a08: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x625a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x625a0c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x625a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x625a10: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x625a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625a14: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x625a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625a18: 0x92820158  lbu         $v0, 0x158($s4)
    ctx->pc = 0x625a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 344)));
    // 0x625a1c: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A1Cu;
    {
        const bool branch_taken_0x625a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A1Cu;
        // 0x625a20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a1c) {
            ctx->pc = 0x625A30u;
            goto label_625a30;
        }
    }
    ctx->pc = 0x625A24u;
    // 0x625a24: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A24u;
    SET_GPR_U32(ctx, 31, 0x625A2Cu);
    ctx->pc = 0x625A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A24u;
    // 0x625a28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A24u, 0x625A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625A2Cu;
label_625a2c:
    // 0x625a2c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x625a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_625a30:
    // 0x625a30: 0x92820159  lbu         $v0, 0x159($s4)
    ctx->pc = 0x625a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 345)));
    // 0x625a34: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A34u;
    {
        const bool branch_taken_0x625a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A34u;
        // 0x625a38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a34) {
            ctx->pc = 0x625A48u;
            goto label_625a48;
        }
    }
    ctx->pc = 0x625A3Cu;
    // 0x625a3c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A3Cu;
    SET_GPR_U32(ctx, 31, 0x625A44u);
    ctx->pc = 0x625A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A3Cu;
    // 0x625a40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A3Cu, 0x625A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625A44u;
label_625a44:
    // 0x625a44: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x625a44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625a48:
    // 0x625a48: 0x9282015a  lbu         $v0, 0x15A($s4)
    ctx->pc = 0x625a48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 346)));
    // 0x625a4c: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A4Cu;
    {
        const bool branch_taken_0x625a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A4Cu;
        // 0x625a50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a4c) {
            ctx->pc = 0x625A60u;
            goto label_625a60;
        }
    }
    ctx->pc = 0x625A54u;
    // 0x625a54: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A54u;
    SET_GPR_U32(ctx, 31, 0x625A5Cu);
    ctx->pc = 0x625A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A54u;
    // 0x625a58: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A54u, 0x625A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625A5Cu;
label_625a5c:
    // 0x625a5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x625a5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625a60:
    // 0x625a60: 0x9282015d  lbu         $v0, 0x15D($s4)
    ctx->pc = 0x625a60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 349)));
    // 0x625a64: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A64u;
    {
        const bool branch_taken_0x625a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A64u;
        // 0x625a68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a64) {
            ctx->pc = 0x625A78u;
            goto label_625a78;
        }
    }
    ctx->pc = 0x625A6Cu;
    // 0x625a6c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A6Cu;
    SET_GPR_U32(ctx, 31, 0x625A74u);
    ctx->pc = 0x625A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A6Cu;
    // 0x625a70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A6Cu, 0x625A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625A74u;
label_625a74:
    // 0x625a74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x625a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625a78:
    // 0x625a78: 0x9282015e  lbu         $v0, 0x15E($s4)
    ctx->pc = 0x625a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 350)));
    // 0x625a7c: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A7Cu;
    {
        const bool branch_taken_0x625a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A7Cu;
        // 0x625a80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a7c) {
            ctx->pc = 0x625A90u;
            goto label_625a90;
        }
    }
    ctx->pc = 0x625A84u;
    // 0x625a84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A84u;
    SET_GPR_U32(ctx, 31, 0x625A8Cu);
    ctx->pc = 0x625A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A84u;
    // 0x625a88: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A84u, 0x625A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625A8Cu;
label_625a8c:
    // 0x625a8c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x625a8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625a90:
    // 0x625a90: 0x9282015f  lbu         $v0, 0x15F($s4)
    ctx->pc = 0x625a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 351)));
    // 0x625a94: 0x10560004  beq         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x625A94u;
    {
        const bool branch_taken_0x625a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x625A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625A94u;
        // 0x625a98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625a94) {
            ctx->pc = 0x625AA8u;
            goto label_625aa8;
        }
    }
    ctx->pc = 0x625A9Cu;
    // 0x625a9c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625A9Cu;
    SET_GPR_U32(ctx, 31, 0x625AA4u);
    ctx->pc = 0x625AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625A9Cu;
    // 0x625aa0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625A9Cu, 0x625AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625AA4u;
label_625aa4:
    // 0x625aa4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x625aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_625aa8:
    // 0x625aa8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x625aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x625aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x625aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x625ab0: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x625AB0u;
    {
        const bool branch_taken_0x625ab0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x625AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AB0u;
        // 0x625ab4: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ab0) {
            ctx->pc = 0x625AF0u;
            goto label_625af0;
        }
    }
    ctx->pc = 0x625AB8u;
    // 0x625ab8: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x625AB8u;
    SET_GPR_U32(ctx, 31, 0x625AC0u);
    ctx->pc = 0x625ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625AB8u;
    // 0x625abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x625AB8u, 0x625AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625AC0u;
label_625ac0:
    // 0x625ac0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x625AC0u;
    {
        const bool branch_taken_0x625ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AC0u;
        // 0x625ac4: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ac0) {
            ctx->pc = 0x625AF0u;
            goto label_625af0;
        }
    }
    ctx->pc = 0x625AC8u;
    // 0x625ac8: 0x52e000bc  beql        $s7, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x625AC8u;
    {
        const bool branch_taken_0x625ac8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x625ac8) {
            ctx->pc = 0x625ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625AC8u;
            // 0x625acc: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625AD0u;
    // 0x625ad0: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x625AD0u;
    {
        const bool branch_taken_0x625ad0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AD0u;
        // 0x625ad4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ad0) {
            ctx->pc = 0x625AE8u;
            goto label_625ae8;
        }
    }
    ctx->pc = 0x625AD8u;
    // 0x625ad8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625ad8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625adc: 0x0  nop
    ctx->pc = 0x625adcu;
    // NOP
    // 0x625ae0: 0x450000b6  bc1f        . + 4 + (0xB6 << 2)
    ctx->pc = 0x625AE0u;
    {
        const bool branch_taken_0x625ae0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x625AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AE0u;
        // 0x625ae4: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ae0) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625AE8u;
label_625ae8:
    // 0x625ae8: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x625AE8u;
    {
        const bool branch_taken_0x625ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AE8u;
        // 0x625aec: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ae8) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625AF0u;
label_625af0:
    // 0x625af0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x625af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x625af4: 0x15020037  bne         $t0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x625AF4u;
    {
        const bool branch_taken_0x625af4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x625AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625AF4u;
        // 0x625af8: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625af4) {
            ctx->pc = 0x625BD4u;
            goto label_625bd4;
        }
    }
    ctx->pc = 0x625AFCu;
    // 0x625afc: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x625AFCu;
    SET_GPR_U32(ctx, 31, 0x625B04u);
    ctx->pc = 0x625B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625AFCu;
    // 0x625b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x625AFCu, 0x625B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625B04u;
label_625b04:
    // 0x625b04: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x625B04u;
    {
        const bool branch_taken_0x625b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625B04u;
        // 0x625b08: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625b04) {
            ctx->pc = 0x625BD4u;
            goto label_625bd4;
        }
    }
    ctx->pc = 0x625B0Cu;
    // 0x625b0c: 0x13c0000d  beqz        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x625B0Cu;
    {
        const bool branch_taken_0x625b0c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625B0Cu;
        // 0x625b10: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625b0c) {
            ctx->pc = 0x625B44u;
            goto label_625b44;
        }
    }
    ctx->pc = 0x625B14u;
    // 0x625b14: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625b18: 0x0  nop
    ctx->pc = 0x625b18u;
    // NOP
    // 0x625b1c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625B1Cu;
    {
        const bool branch_taken_0x625b1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625b1c) {
            ctx->pc = 0x625B44u;
            goto label_625b44;
        }
    }
    ctx->pc = 0x625B24u;
    // 0x625b24: 0xc18909c  jal         func_624270
    ctx->pc = 0x625B24u;
    SET_GPR_U32(ctx, 31, 0x625B2Cu);
    ctx->pc = 0x625B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625B24u;
    // 0x625b28: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625B24u, 0x625B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625B2Cu;
label_625b2c:
    // 0x625b2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625B2Cu;
    {
        const bool branch_taken_0x625b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625b2c) {
            ctx->pc = 0x625B44u;
            goto label_625b44;
        }
    }
    ctx->pc = 0x625B34u;
    // 0x625b34: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625B34u;
    SET_GPR_U32(ctx, 31, 0x625B3Cu);
    ctx->pc = 0x625B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625B34u;
    // 0x625b38: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625B34u, 0x625B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625B3Cu;
label_625b3c:
    // 0x625b3c: 0x5040009f  beql        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x625B3Cu;
    {
        const bool branch_taken_0x625b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625b3c) {
            ctx->pc = 0x625B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625B3Cu;
            // 0x625b40: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625B44u;
label_625b44:
    // 0x625b44: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x625B44u;
    {
        const bool branch_taken_0x625b44 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625B44u;
        // 0x625b48: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625b44) {
            ctx->pc = 0x625B7Cu;
            goto label_625b7c;
        }
    }
    ctx->pc = 0x625B4Cu;
    // 0x625b4c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625b4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625b50: 0x0  nop
    ctx->pc = 0x625b50u;
    // NOP
    // 0x625b54: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625B54u;
    {
        const bool branch_taken_0x625b54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625b54) {
            ctx->pc = 0x625B7Cu;
            goto label_625b7c;
        }
    }
    ctx->pc = 0x625B5Cu;
    // 0x625b5c: 0xc18909c  jal         func_624270
    ctx->pc = 0x625B5Cu;
    SET_GPR_U32(ctx, 31, 0x625B64u);
    ctx->pc = 0x625B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625B5Cu;
    // 0x625b60: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625B5Cu, 0x625B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625B64u;
label_625b64:
    // 0x625b64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625B64u;
    {
        const bool branch_taken_0x625b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625b64) {
            ctx->pc = 0x625B7Cu;
            goto label_625b7c;
        }
    }
    ctx->pc = 0x625B6Cu;
    // 0x625b6c: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625B6Cu;
    SET_GPR_U32(ctx, 31, 0x625B74u);
    ctx->pc = 0x625B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625B6Cu;
    // 0x625b70: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625B6Cu, 0x625B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625B74u;
label_625b74:
    // 0x625b74: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x625B74u;
    {
        const bool branch_taken_0x625b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625b74) {
            ctx->pc = 0x625B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625B74u;
            // 0x625b78: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625B7Cu;
label_625b7c:
    // 0x625b7c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x625B7Cu;
    {
        const bool branch_taken_0x625b7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x625b7c) {
            ctx->pc = 0x625BBCu;
            goto label_625bbc;
        }
    }
    ctx->pc = 0x625B84u;
    // 0x625b84: 0x17c0000d  bnez        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x625B84u;
    {
        const bool branch_taken_0x625b84 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x625B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625B84u;
        // 0x625b88: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625b84) {
            ctx->pc = 0x625BBCu;
            goto label_625bbc;
        }
    }
    ctx->pc = 0x625B8Cu;
    // 0x625b8c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625b90: 0x0  nop
    ctx->pc = 0x625b90u;
    // NOP
    // 0x625b94: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625B94u;
    {
        const bool branch_taken_0x625b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625b94) {
            ctx->pc = 0x625BBCu;
            goto label_625bbc;
        }
    }
    ctx->pc = 0x625B9Cu;
    // 0x625b9c: 0xc18909c  jal         func_624270
    ctx->pc = 0x625B9Cu;
    SET_GPR_U32(ctx, 31, 0x625BA4u);
    ctx->pc = 0x625BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625B9Cu;
    // 0x625ba0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625B9Cu, 0x625BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625BA4u;
label_625ba4:
    // 0x625ba4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625BA4u;
    {
        const bool branch_taken_0x625ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625ba4) {
            ctx->pc = 0x625BBCu;
            goto label_625bbc;
        }
    }
    ctx->pc = 0x625BACu;
    // 0x625bac: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625BACu;
    SET_GPR_U32(ctx, 31, 0x625BB4u);
    ctx->pc = 0x625BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625BACu;
    // 0x625bb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625BACu, 0x625BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625BB4u;
label_625bb4:
    // 0x625bb4: 0x50400081  beql        $v0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x625BB4u;
    {
        const bool branch_taken_0x625bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625bb4) {
            ctx->pc = 0x625BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625BB4u;
            // 0x625bb8: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625BBCu;
label_625bbc:
    // 0x625bbc: 0x52600080  beql        $s3, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x625BBCu;
    {
        const bool branch_taken_0x625bbc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x625bbc) {
            ctx->pc = 0x625BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625BBCu;
            // 0x625bc0: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625BC4u;
    // 0x625bc4: 0x56e0007e  bnel        $s7, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x625BC4u;
    {
        const bool branch_taken_0x625bc4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x625bc4) {
            ctx->pc = 0x625BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625BC4u;
            // 0x625bc8: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625BCCu;
    // 0x625bcc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x625BCCu;
    {
        const bool branch_taken_0x625bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625BCCu;
        // 0x625bd0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625bcc) {
            ctx->pc = 0x625D8Cu;
            goto label_625d8c;
        }
    }
    ctx->pc = 0x625BD4u;
label_625bd4:
    // 0x625bd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x625bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x625bd8: 0x54620079  bnel        $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x625BD8u;
    {
        const bool branch_taken_0x625bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625bd8) {
            ctx->pc = 0x625BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625BD8u;
            // 0x625bdc: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625BE0u;
    // 0x625be0: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x625BE0u;
    SET_GPR_U32(ctx, 31, 0x625BE8u);
    ctx->pc = 0x625BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625BE0u;
    // 0x625be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x625BE0u, 0x625BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625BE8u;
label_625be8:
    // 0x625be8: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x625BE8u;
    {
        const bool branch_taken_0x625be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625BE8u;
        // 0x625bec: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625be8) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625BF0u;
    // 0x625bf0: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x625bf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x625bf4: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x625BF4u;
    {
        const bool branch_taken_0x625bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625bf4) {
            ctx->pc = 0x625CCCu;
            goto label_625ccc;
        }
    }
    ctx->pc = 0x625BFCu;
    // 0x625bfc: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x625BFCu;
    {
        const bool branch_taken_0x625bfc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625BFCu;
        // 0x625c00: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625bfc) {
            ctx->pc = 0x625C3Cu;
            goto label_625c3c;
        }
    }
    ctx->pc = 0x625C04u;
    // 0x625c04: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625c04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625c08: 0x0  nop
    ctx->pc = 0x625c08u;
    // NOP
    // 0x625c0c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x625C0Cu;
    {
        const bool branch_taken_0x625c0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625c0c) {
            ctx->pc = 0x625C3Cu;
            goto label_625c3c;
        }
    }
    ctx->pc = 0x625C14u;
    // 0x625c14: 0xc18909c  jal         func_624270
    ctx->pc = 0x625C14u;
    SET_GPR_U32(ctx, 31, 0x625C1Cu);
    ctx->pc = 0x625C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625C14u;
    // 0x625c18: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625C14u, 0x625C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625C1Cu;
label_625c1c:
    // 0x625c1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625C1Cu;
    {
        const bool branch_taken_0x625c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625c1c) {
            ctx->pc = 0x625C3Cu;
            goto label_625c3c;
        }
    }
    ctx->pc = 0x625C24u;
    // 0x625c24: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625C24u;
    SET_GPR_U32(ctx, 31, 0x625C2Cu);
    ctx->pc = 0x625C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625C24u;
    // 0x625c28: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625C24u, 0x625C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625C2Cu;
label_625c2c:
    // 0x625c2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x625C2Cu;
    {
        const bool branch_taken_0x625c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625c2c) {
            ctx->pc = 0x625C3Cu;
            goto label_625c3c;
        }
    }
    ctx->pc = 0x625C34u;
    // 0x625c34: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x625C34u;
    {
        const bool branch_taken_0x625c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625C34u;
        // 0x625c38: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625c34) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625C3Cu;
label_625c3c:
    // 0x625c3c: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x625C3Cu;
    {
        const bool branch_taken_0x625c3c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625C3Cu;
        // 0x625c40: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625c3c) {
            ctx->pc = 0x625C74u;
            goto label_625c74;
        }
    }
    ctx->pc = 0x625C44u;
    // 0x625c44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625c48: 0x0  nop
    ctx->pc = 0x625c48u;
    // NOP
    // 0x625c4c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625C4Cu;
    {
        const bool branch_taken_0x625c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625c4c) {
            ctx->pc = 0x625C74u;
            goto label_625c74;
        }
    }
    ctx->pc = 0x625C54u;
    // 0x625c54: 0xc18909c  jal         func_624270
    ctx->pc = 0x625C54u;
    SET_GPR_U32(ctx, 31, 0x625C5Cu);
    ctx->pc = 0x625C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625C54u;
    // 0x625c58: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625C54u, 0x625C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625C5Cu;
label_625c5c:
    // 0x625c5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625C5Cu;
    {
        const bool branch_taken_0x625c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625c5c) {
            ctx->pc = 0x625C74u;
            goto label_625c74;
        }
    }
    ctx->pc = 0x625C64u;
    // 0x625c64: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625C64u;
    SET_GPR_U32(ctx, 31, 0x625C6Cu);
    ctx->pc = 0x625C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625C64u;
    // 0x625c68: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625C64u, 0x625C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625C6Cu;
label_625c6c:
    // 0x625c6c: 0x50400053  beql        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x625C6Cu;
    {
        const bool branch_taken_0x625c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625c6c) {
            ctx->pc = 0x625C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625C6Cu;
            // 0x625c70: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625C74u;
label_625c74:
    // 0x625c74: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x625C74u;
    {
        const bool branch_taken_0x625c74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x625c74) {
            ctx->pc = 0x625CB4u;
            goto label_625cb4;
        }
    }
    ctx->pc = 0x625C7Cu;
    // 0x625c7c: 0x17c0000d  bnez        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x625C7Cu;
    {
        const bool branch_taken_0x625c7c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x625C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625C7Cu;
        // 0x625c80: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625c7c) {
            ctx->pc = 0x625CB4u;
            goto label_625cb4;
        }
    }
    ctx->pc = 0x625C84u;
    // 0x625c84: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625c88: 0x0  nop
    ctx->pc = 0x625c88u;
    // NOP
    // 0x625c8c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625C8Cu;
    {
        const bool branch_taken_0x625c8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625c8c) {
            ctx->pc = 0x625CB4u;
            goto label_625cb4;
        }
    }
    ctx->pc = 0x625C94u;
    // 0x625c94: 0xc18909c  jal         func_624270
    ctx->pc = 0x625C94u;
    SET_GPR_U32(ctx, 31, 0x625C9Cu);
    ctx->pc = 0x625C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625C94u;
    // 0x625c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625C94u, 0x625C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625C9Cu;
label_625c9c:
    // 0x625c9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625C9Cu;
    {
        const bool branch_taken_0x625c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625c9c) {
            ctx->pc = 0x625CB4u;
            goto label_625cb4;
        }
    }
    ctx->pc = 0x625CA4u;
    // 0x625ca4: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625CA4u;
    SET_GPR_U32(ctx, 31, 0x625CACu);
    ctx->pc = 0x625CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625CA4u;
    // 0x625ca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625CA4u, 0x625CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625CACu;
label_625cac:
    // 0x625cac: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x625CACu;
    {
        const bool branch_taken_0x625cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625cac) {
            ctx->pc = 0x625CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625CACu;
            // 0x625cb0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625CB4u;
label_625cb4:
    // 0x625cb4: 0x52600042  beql        $s3, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x625CB4u;
    {
        const bool branch_taken_0x625cb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x625cb4) {
            ctx->pc = 0x625CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625CB4u;
            // 0x625cb8: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625CBCu;
    // 0x625cbc: 0x56e00040  bnel        $s7, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x625CBCu;
    {
        const bool branch_taken_0x625cbc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x625cbc) {
            ctx->pc = 0x625CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625CBCu;
            // 0x625cc0: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625CC4u;
    // 0x625cc4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x625CC4u;
    {
        const bool branch_taken_0x625cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625CC4u;
        // 0x625cc8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625cc4) {
            ctx->pc = 0x625D8Cu;
            goto label_625d8c;
        }
    }
    ctx->pc = 0x625CCCu;
label_625ccc:
    // 0x625ccc: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x625CCCu;
    {
        const bool branch_taken_0x625ccc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x625CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625CCCu;
        // 0x625cd0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ccc) {
            ctx->pc = 0x625D04u;
            goto label_625d04;
        }
    }
    ctx->pc = 0x625CD4u;
    // 0x625cd4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625cd8: 0x0  nop
    ctx->pc = 0x625cd8u;
    // NOP
    // 0x625cdc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x625CDCu;
    {
        const bool branch_taken_0x625cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625cdc) {
            ctx->pc = 0x625D04u;
            goto label_625d04;
        }
    }
    ctx->pc = 0x625CE4u;
    // 0x625ce4: 0xc18909c  jal         func_624270
    ctx->pc = 0x625CE4u;
    SET_GPR_U32(ctx, 31, 0x625CECu);
    ctx->pc = 0x625CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625CE4u;
    // 0x625ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625CE4u, 0x625CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625CECu;
label_625cec:
    // 0x625cec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625CECu;
    {
        const bool branch_taken_0x625cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625cec) {
            ctx->pc = 0x625D04u;
            goto label_625d04;
        }
    }
    ctx->pc = 0x625CF4u;
    // 0x625cf4: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625CF4u;
    SET_GPR_U32(ctx, 31, 0x625CFCu);
    ctx->pc = 0x625CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625CF4u;
    // 0x625cf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625CF4u, 0x625CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625CFCu;
label_625cfc:
    // 0x625cfc: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x625CFCu;
    {
        const bool branch_taken_0x625cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625cfc) {
            ctx->pc = 0x625D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625CFCu;
            // 0x625d00: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625D04u;
label_625d04:
    // 0x625d04: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x625D04u;
    {
        const bool branch_taken_0x625d04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x625D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625D04u;
        // 0x625d08: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625d04) {
            ctx->pc = 0x625D44u;
            goto label_625d44;
        }
    }
    ctx->pc = 0x625D0Cu;
    // 0x625d0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625d10: 0x0  nop
    ctx->pc = 0x625d10u;
    // NOP
    // 0x625d14: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x625D14u;
    {
        const bool branch_taken_0x625d14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625d14) {
            ctx->pc = 0x625D44u;
            goto label_625d44;
        }
    }
    ctx->pc = 0x625D1Cu;
    // 0x625d1c: 0xc18909c  jal         func_624270
    ctx->pc = 0x625D1Cu;
    SET_GPR_U32(ctx, 31, 0x625D24u);
    ctx->pc = 0x625D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625D1Cu;
    // 0x625d20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625D1Cu, 0x625D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625D24u;
label_625d24:
    // 0x625d24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625D24u;
    {
        const bool branch_taken_0x625d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625d24) {
            ctx->pc = 0x625D44u;
            goto label_625d44;
        }
    }
    ctx->pc = 0x625D2Cu;
    // 0x625d2c: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625D2Cu;
    SET_GPR_U32(ctx, 31, 0x625D34u);
    ctx->pc = 0x625D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625D2Cu;
    // 0x625d30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625D2Cu, 0x625D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625D34u;
label_625d34:
    // 0x625d34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x625D34u;
    {
        const bool branch_taken_0x625d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625d34) {
            ctx->pc = 0x625D44u;
            goto label_625d44;
        }
    }
    ctx->pc = 0x625D3Cu;
    // 0x625d3c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x625D3Cu;
    {
        const bool branch_taken_0x625d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625D3Cu;
        // 0x625d40: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625d3c) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625D44u;
label_625d44:
    // 0x625d44: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x625D44u;
    {
        const bool branch_taken_0x625d44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x625D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625D44u;
        // 0x625d48: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625d44) {
            ctx->pc = 0x625D84u;
            goto label_625d84;
        }
    }
    ctx->pc = 0x625D4Cu;
    // 0x625d4c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625d4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625d50: 0x0  nop
    ctx->pc = 0x625d50u;
    // NOP
    // 0x625d54: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x625D54u;
    {
        const bool branch_taken_0x625d54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625d54) {
            ctx->pc = 0x625D84u;
            goto label_625d84;
        }
    }
    ctx->pc = 0x625D5Cu;
    // 0x625d5c: 0xc18909c  jal         func_624270
    ctx->pc = 0x625D5Cu;
    SET_GPR_U32(ctx, 31, 0x625D64u);
    ctx->pc = 0x625D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625D5Cu;
    // 0x625d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625D5Cu, 0x625D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625D64u;
label_625d64:
    // 0x625d64: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625D64u;
    {
        const bool branch_taken_0x625d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625d64) {
            ctx->pc = 0x625D84u;
            goto label_625d84;
        }
    }
    ctx->pc = 0x625D6Cu;
    // 0x625d6c: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625D6Cu;
    SET_GPR_U32(ctx, 31, 0x625D74u);
    ctx->pc = 0x625D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625D6Cu;
    // 0x625d70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625D6Cu, 0x625D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625D74u;
label_625d74:
    // 0x625d74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x625D74u;
    {
        const bool branch_taken_0x625d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625d74) {
            ctx->pc = 0x625D84u;
            goto label_625d84;
        }
    }
    ctx->pc = 0x625D7Cu;
    // 0x625d7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x625D7Cu;
    {
        const bool branch_taken_0x625d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625D7Cu;
        // 0x625d80: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625d7c) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625D84u;
label_625d84:
    // 0x625d84: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x625D84u;
    {
        const bool branch_taken_0x625d84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x625D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625D84u;
        // 0x625d88: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625d84) {
            ctx->pc = 0x625DBCu;
            goto label_625dbc;
        }
    }
    ctx->pc = 0x625D8Cu;
label_625d8c:
    // 0x625d8c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625d8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625d90: 0x0  nop
    ctx->pc = 0x625d90u;
    // NOP
    // 0x625d94: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x625D94u;
    {
        const bool branch_taken_0x625d94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625d94) {
            ctx->pc = 0x625D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625D94u;
            // 0x625d98: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625D9Cu;
    // 0x625d9c: 0xc18909c  jal         func_624270
    ctx->pc = 0x625D9Cu;
    SET_GPR_U32(ctx, 31, 0x625DA4u);
    ctx->pc = 0x625DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625D9Cu;
    // 0x625da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625D9Cu, 0x625DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625DA4u;
label_625da4:
    // 0x625da4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x625DA4u;
    {
        const bool branch_taken_0x625da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625da4) {
            ctx->pc = 0x625DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625DA4u;
            // 0x625da8: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625DC0u;
            goto label_625dc0;
        }
    }
    ctx->pc = 0x625DACu;
    // 0x625dac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x625dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625db0: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625DB0u;
    SET_GPR_U32(ctx, 31, 0x625DB8u);
    ctx->pc = 0x625DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625DB0u;
    // 0x625db4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625DB0u, 0x625DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625DB8u;
label_625db8:
    // 0x625db8: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x625db8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_625dbc:
    // 0x625dbc: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x625dbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_625dc0:
    // 0x625dc0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x625dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x625dc4: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x625DC4u;
    {
        const bool branch_taken_0x625dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625dc4) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625DCCu;
    // 0x625dcc: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x625DCCu;
    SET_GPR_U32(ctx, 31, 0x625DD4u);
    ctx->pc = 0x625DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625DCCu;
    // 0x625dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x625DCCu, 0x625DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625DD4u;
label_625dd4:
    // 0x625dd4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x625DD4u;
    {
        const bool branch_taken_0x625dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625DD4u;
        // 0x625dd8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625dd4) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625DDCu;
    // 0x625ddc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625ddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625de0: 0x0  nop
    ctx->pc = 0x625de0u;
    // NOP
    // 0x625de4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x625DE4u;
    {
        const bool branch_taken_0x625de4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625de4) {
            ctx->pc = 0x625E1Cu;
            goto label_625e1c;
        }
    }
    ctx->pc = 0x625DECu;
    // 0x625dec: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x625DECu;
    {
        const bool branch_taken_0x625dec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625DECu;
        // 0x625df0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625dec) {
            ctx->pc = 0x625E10u;
            goto label_625e10;
        }
    }
    ctx->pc = 0x625DF4u;
    // 0x625df4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625DF4u;
    {
        const bool branch_taken_0x625df4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x625DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625DF4u;
        // 0x625df8: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625df4) {
            ctx->pc = 0x625E14u;
            goto label_625e14;
        }
    }
    ctx->pc = 0x625DFCu;
    // 0x625dfc: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x625dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x625e00: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x625E00u;
    {
        const bool branch_taken_0x625e00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E00u;
        // 0x625e04: 0xe7880b  movn        $s1, $a3, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e00) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E08u;
    // 0x625e08: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x625E08u;
    {
        const bool branch_taken_0x625e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E08u;
        // 0x625e0c: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e08) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E10u;
label_625e10:
    // 0x625e10: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x625e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_625e14:
    // 0x625e14: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x625E14u;
    {
        const bool branch_taken_0x625e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E14u;
        // 0x625e18: 0xe7880b  movn        $s1, $a3, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e14) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E1Cu;
label_625e1c:
    // 0x625e1c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625e1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625e20: 0x0  nop
    ctx->pc = 0x625e20u;
    // NOP
    // 0x625e24: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x625E24u;
    {
        const bool branch_taken_0x625e24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625e24) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E2Cu;
    // 0x625e2c: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x625E2Cu;
    {
        const bool branch_taken_0x625e2c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E2Cu;
        // 0x625e30: 0x8fa80044  lw          $t0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e2c) {
            ctx->pc = 0x625E50u;
            goto label_625e50;
        }
    }
    ctx->pc = 0x625E34u;
    // 0x625e34: 0x15000007  bnez        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625E34u;
    {
        const bool branch_taken_0x625e34 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E34u;
        // 0x625e38: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e34) {
            ctx->pc = 0x625E54u;
            goto label_625e54;
        }
    }
    ctx->pc = 0x625E3Cu;
    // 0x625e3c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x625e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x625e40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625E40u;
    {
        const bool branch_taken_0x625e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E40u;
        // 0x625e44: 0x63880b  movn        $s1, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e40) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E48u;
    // 0x625e48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x625E48u;
    {
        const bool branch_taken_0x625e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E48u;
        // 0x625e4c: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e48) {
            ctx->pc = 0x625E58u;
            goto label_625e58;
        }
    }
    ctx->pc = 0x625E50u;
label_625e50:
    // 0x625e50: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x625e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_625e54:
    // 0x625e54: 0x63880b  movn        $s1, $v1, $v1
    ctx->pc = 0x625e54u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_625e58:
    // 0x625e58: 0x5220000a  beql        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x625E58u;
    {
        const bool branch_taken_0x625e58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x625e58) {
            ctx->pc = 0x625E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625E58u;
            // 0x625e5c: 0x9282018a  lbu         $v0, 0x18A($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 394)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625E84u;
            goto label_625e84;
        }
    }
    ctx->pc = 0x625E60u;
    // 0x625e60: 0xc18909c  jal         func_624270
    ctx->pc = 0x625E60u;
    SET_GPR_U32(ctx, 31, 0x625E68u);
    ctx->pc = 0x625E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625E60u;
    // 0x625e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625E60u, 0x625E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625E68u;
label_625e68:
    // 0x625e68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x625E68u;
    {
        const bool branch_taken_0x625e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E68u;
        // 0x625e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e68) {
            ctx->pc = 0x625EA0u;
            goto label_625ea0;
        }
    }
    ctx->pc = 0x625E70u;
    // 0x625e70: 0xc1890c0  jal         func_624300
    ctx->pc = 0x625E70u;
    SET_GPR_U32(ctx, 31, 0x625E78u);
    ctx->pc = 0x625E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625E70u;
    // 0x625e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x625E70u, 0x625E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625E78u;
label_625e78:
    // 0x625e78: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x625E78u;
    {
        const bool branch_taken_0x625e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E78u;
        // 0x625e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e78) {
            ctx->pc = 0x625EA0u;
            goto label_625ea0;
        }
    }
    ctx->pc = 0x625E80u;
    // 0x625e80: 0x9282018a  lbu         $v0, 0x18A($s4)
    ctx->pc = 0x625e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 394)));
label_625e84:
    // 0x625e84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x625E84u;
    {
        const bool branch_taken_0x625e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E84u;
        // 0x625e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e84) {
            ctx->pc = 0x625EA0u;
            goto label_625ea0;
        }
    }
    ctx->pc = 0x625E8Cu;
    // 0x625e8c: 0xc184010  jal         func_610040
    ctx->pc = 0x625E8Cu;
    SET_GPR_U32(ctx, 31, 0x625E94u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x625E8Cu, 0x625E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625E94u;
label_625e94:
    // 0x625e94: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x625E94u;
    {
        const bool branch_taken_0x625e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625E94u;
        // 0x625e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625e94) {
            ctx->pc = 0x625EA0u;
            goto label_625ea0;
        }
    }
    ctx->pc = 0x625E9Cu;
    // 0x625e9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x625e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_625ea0:
    // 0x625ea0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x625ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x625ea4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x625ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x625ea8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x625ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x625eac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x625eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x625eb0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x625eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x625eb4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x625eb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x625eb8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x625eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x625ebc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x625ebcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x625ec0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x625ec0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x625ec4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x625ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x625ec8: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x625ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x625ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x625ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x625ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625ECCu;
        // 0x625ed0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x625ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x625ED4u;
    // 0x625ed4: 0x0  nop
    ctx->pc = 0x625ed4u;
    // NOP
}
