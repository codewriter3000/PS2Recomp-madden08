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

// Function: FUN_00710120
// Address: 0x710120 - 0x7106d0
void FUN_00710120_0x710120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00710120_0x710120");
#endif

    switch (ctx->pc) {
        case 0x71013cu: goto label_71013c;
        case 0x71015cu: goto label_71015c;
        case 0x71016cu: goto label_71016c;
        case 0x710198u: goto label_710198;
        case 0x7101a4u: goto label_7101a4;
        case 0x7101b4u: goto label_7101b4;
        case 0x7101bcu: goto label_7101bc;
        case 0x7101ccu: goto label_7101cc;
        case 0x710204u: goto label_710204;
        case 0x71020cu: goto label_71020c;
        case 0x71021cu: goto label_71021c;
        case 0x710234u: goto label_710234;
        case 0x710248u: goto label_710248;
        case 0x71027cu: goto label_71027c;
        case 0x710288u: goto label_710288;
        case 0x710294u: goto label_710294;
        case 0x71029cu: goto label_71029c;
        case 0x7102acu: goto label_7102ac;
        case 0x7102b8u: goto label_7102b8;
        case 0x7102f0u: goto label_7102f0;
        case 0x710300u: goto label_710300;
        case 0x71032cu: goto label_71032c;
        case 0x710348u: goto label_710348;
        case 0x710358u: goto label_710358;
        case 0x710368u: goto label_710368;
        case 0x710370u: goto label_710370;
        case 0x7103c4u: goto label_7103c4;
        case 0x7103dcu: goto label_7103dc;
        case 0x7103ecu: goto label_7103ec;
        case 0x7103f4u: goto label_7103f4;
        case 0x710400u: goto label_710400;
        case 0x710410u: goto label_710410;
        case 0x710434u: goto label_710434;
        case 0x710484u: goto label_710484;
        case 0x71049cu: goto label_71049c;
        case 0x7104dcu: goto label_7104dc;
        case 0x710504u: goto label_710504;
        case 0x710548u: goto label_710548;
        case 0x710580u: goto label_710580;
        case 0x7105acu: goto label_7105ac;
        case 0x7105f8u: goto label_7105f8;
        case 0x71062cu: goto label_71062c;
        case 0x71063cu: goto label_71063c;
        case 0x71065cu: goto label_71065c;
        case 0x7106a0u: goto label_7106a0;
        case 0x7106b0u: goto label_7106b0;
        default: break;
    }

    ctx->pc = 0x710120u;

    // 0x710120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x710120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x710124: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x710124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x710128: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x710128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x71012c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x71012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x710130: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x710130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x710134: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x710134u;
    SET_GPR_U32(ctx, 31, 0x71013Cu);
    ctx->pc = 0x710138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710134u;
    // 0x710138: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x710134u, 0x71013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71013Cu;
label_71013c:
    // 0x71013c: 0x9382cbd7  lbu         $v0, -0x3429($gp)
    ctx->pc = 0x71013cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953943)));
    // 0x710140: 0x1040015d  beqz        $v0, . + 4 + (0x15D << 2)
    ctx->pc = 0x710140u;
    {
        const bool branch_taken_0x710140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710140u;
        // 0x710144: 0x8f82cbd0  lw          $v0, -0x3430($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710140) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x710148u;
    // 0x710148: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x710148u;
    {
        const bool branch_taken_0x710148 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x71014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710148u;
        // 0x71014c: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710148) {
            ctx->pc = 0x710154u;
            goto label_710154;
        }
    }
    ctx->pc = 0x710150u;
    // 0x710150: 0xaf82cbd0  sw          $v0, -0x3430($gp)
    ctx->pc = 0x710150u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953936), GPR_U32(ctx, 2));
label_710154:
    // 0x710154: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x710154u;
    SET_GPR_U32(ctx, 31, 0x71015Cu);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x710154u, 0x71015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71015Cu;
label_71015c:
    // 0x71015c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x71015Cu;
    {
        const bool branch_taken_0x71015c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71015c) {
            ctx->pc = 0x7101C4u;
            goto label_7101c4;
        }
    }
    ctx->pc = 0x710164u;
    // 0x710164: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x710164u;
    SET_GPR_U32(ctx, 31, 0x71016Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x710164u, 0x71016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71016Cu;
label_71016c:
    // 0x71016c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x71016Cu;
    {
        const bool branch_taken_0x71016c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71016Cu;
        // 0x710170: 0x8f825458  lw          $v0, 0x5458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71016c) {
            ctx->pc = 0x7101C4u;
            goto label_7101c4;
        }
    }
    ctx->pc = 0x710174u;
    // 0x710174: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710178: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x710178u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x71017c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x71017cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710180: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x710180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710184: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x710188: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x710188u;
    {
        const bool branch_taken_0x710188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710188u;
        // 0x71018c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710188) {
            ctx->pc = 0x7101ACu;
            goto label_7101ac;
        }
    }
    ctx->pc = 0x710190u;
    // 0x710190: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x710190u;
    SET_GPR_U32(ctx, 31, 0x710198u);
    ctx->pc = 0x710194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710190u;
    // 0x710194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x710190u, 0x710198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710198u;
label_710198:
    // 0x710198: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x710198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    // 0x71019c: 0xc1f729e  jal         func_7DCA78
    ctx->pc = 0x71019Cu;
    SET_GPR_U32(ctx, 31, 0x7101A4u);
    ctx->pc = 0x7101A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71019Cu;
    // 0x7101a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCA78u, 0x71019Cu, 0x7101A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7101A4u;
label_7101a4:
    // 0x7101a4: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x7101A4u;
    {
        const bool branch_taken_0x7101a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7101A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7101A4u;
        // 0x7101a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7101a4) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x7101ACu;
label_7101ac:
    // 0x7101ac: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x7101ACu;
    SET_GPR_U32(ctx, 31, 0x7101B4u);
    ctx->pc = 0x7101B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7101ACu;
    // 0x7101b0: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x7101ACu, 0x7101B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7101B4u;
label_7101b4:
    // 0x7101b4: 0xc1d330c  jal         func_74CC30
    ctx->pc = 0x7101B4u;
    SET_GPR_U32(ctx, 31, 0x7101BCu);
    ctx->pc = 0x7101B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7101B4u;
    // 0x7101b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC30u, 0x7101B4u, 0x7101BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7101BCu;
label_7101bc:
    // 0x7101bc: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x7101BCu;
    {
        const bool branch_taken_0x7101bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7101C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7101BCu;
        // 0x7101c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7101bc) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x7101C4u;
label_7101c4:
    // 0x7101c4: 0xc1d3302  jal         func_74CC08
    ctx->pc = 0x7101C4u;
    SET_GPR_U32(ctx, 31, 0x7101CCu);
    ctx->pc = 0x7101C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7101C4u;
    // 0x7101c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC08u, 0x7101C4u, 0x7101CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7101CCu;
label_7101cc:
    // 0x7101cc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7101ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7101d0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x7101d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7101d4: 0x8c638738  lw          $v1, -0x78C8($v1)
    ctx->pc = 0x7101d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938738u));
    // 0x7101d8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7101d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7101dc: 0x10400136  beqz        $v0, . + 4 + (0x136 << 2)
    ctx->pc = 0x7101DCu;
    {
        const bool branch_taken_0x7101dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7101E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7101DCu;
        // 0x7101e0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7101dc) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7101E4u;
    // 0x7101e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7101e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7101e8: 0x24425880  addiu       $v0, $v0, 0x5880
    ctx->pc = 0x7101e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22656));
    // 0x7101ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7101ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7101f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7101f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7101f4: 0x800008  jr          $a0
    ctx->pc = 0x7101F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7101FCu: goto label_7101fc;
            case 0x7102CCu: goto label_7102cc;
            case 0x710490u: goto label_710490;
            case 0x7104F0u: goto label_7104f0;
            case 0x710648u: goto label_710648;
            case 0x7106B8u: goto label_7106b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7101F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7101FCu;
label_7101fc:
    // 0x7101fc: 0xc19ffc2  jal         func_67FF08
    ctx->pc = 0x7101FCu;
    SET_GPR_U32(ctx, 31, 0x710204u);
    ctx->pc = 0x710200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7101FCu;
    // 0x710200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF08u, 0x7101FCu, 0x710204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710204u;
label_710204:
    // 0x710204: 0xc1c62d8  jal         func_718B60
    ctx->pc = 0x710204u;
    SET_GPR_U32(ctx, 31, 0x71020Cu);
    ctx->pc = 0x710208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710204u;
    // 0x710208: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718B60u, 0x710204u, 0x71020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71020Cu;
label_71020c:
    // 0x71020c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71020cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710210: 0xac222bd4  sw          $v0, 0x2BD4($at)
    ctx->pc = 0x710210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BD4u, _value); } while (0);
    // 0x710214: 0xc1c62e4  jal         func_718B90
    ctx->pc = 0x710214u;
    SET_GPR_U32(ctx, 31, 0x71021Cu);
    ctx->pc = 0x710218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710214u;
    // 0x710218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718B90u, 0x710214u, 0x71021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71021Cu;
label_71021c:
    // 0x71021c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71021Cu;
    {
        const bool branch_taken_0x71021c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71021Cu;
        // 0x710220: 0xaf825460  sw          $v0, 0x5460($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71021c) {
            ctx->pc = 0x71023Cu;
            goto label_71023c;
        }
    }
    ctx->pc = 0x710224u;
    // 0x710224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x710228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71022c: 0xc19ffec  jal         func_67FFB0
    ctx->pc = 0x71022Cu;
    SET_GPR_U32(ctx, 31, 0x710234u);
    ctx->pc = 0x710230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71022Cu;
    // 0x710230: 0xa382cbcc  sb          $v0, -0x3434($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FFB0u, 0x71022Cu, 0x710234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710234u;
label_710234:
    // 0x710234: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x710234u;
    {
        const bool branch_taken_0x710234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710234u;
        // 0x710238: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710234) {
            ctx->pc = 0x7102C4u;
            goto label_7102c4;
        }
    }
    ctx->pc = 0x71023Cu;
label_71023c:
    // 0x71023c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71023cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710240: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x710240u;
    SET_GPR_U32(ctx, 31, 0x710248u);
    ctx->pc = 0x710244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710240u;
    // 0x710244: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x710240u, 0x710248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710248u;
label_710248:
    // 0x710248: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x71024c: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x71024cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710250: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x710250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710254: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710258: 0xac222bcc  sw          $v0, 0x2BCC($at)
    ctx->pc = 0x710258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BCCu, _value); } while (0);
    // 0x71025c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71025cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710260: 0xac222bc8  sw          $v0, 0x2BC8($at)
    ctx->pc = 0x710260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
    // 0x710264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x710264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x710268: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x710268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x71026c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x71026Cu;
    {
        const bool branch_taken_0x71026c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71026c) {
            ctx->pc = 0x7102A4u;
            goto label_7102a4;
        }
    }
    ctx->pc = 0x710274u;
    // 0x710274: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x710274u;
    SET_GPR_U32(ctx, 31, 0x71027Cu);
    ctx->pc = 0x710278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710274u;
    // 0x710278: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x710274u, 0x71027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71027Cu;
label_71027c:
    // 0x71027c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x71027cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x710280: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x710280u;
    SET_GPR_U32(ctx, 31, 0x710288u);
    ctx->pc = 0x710284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710280u;
    // 0x710284: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x710280u, 0x710288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710288u;
label_710288:
    // 0x710288: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x710288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    // 0x71028c: 0xc1f729e  jal         func_7DCA78
    ctx->pc = 0x71028Cu;
    SET_GPR_U32(ctx, 31, 0x710294u);
    ctx->pc = 0x710290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71028Cu;
    // 0x710290: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCA78u, 0x71028Cu, 0x710294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710294u;
label_710294:
    // 0x710294: 0xc1c3fa0  jal         func_70FE80
    ctx->pc = 0x710294u;
    SET_GPR_U32(ctx, 31, 0x71029Cu);
    ctx->pc = 0x710298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710294u;
    // 0x710298: 0x8f845458  lw          $a0, 0x5458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FE80u, 0x710294u, 0x71029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71029Cu;
label_71029c:
    // 0x71029c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x71029Cu;
    {
        const bool branch_taken_0x71029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7102A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71029Cu;
        // 0x7102a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71029c) {
            ctx->pc = 0x7102BCu;
            goto label_7102bc;
        }
    }
    ctx->pc = 0x7102A4u;
label_7102a4:
    // 0x7102a4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x7102A4u;
    SET_GPR_U32(ctx, 31, 0x7102ACu);
    ctx->pc = 0x7102A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7102A4u;
    // 0x7102a8: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x7102A4u, 0x7102ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7102ACu;
label_7102ac:
    // 0x7102ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7102acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7102b0: 0xc1c5d7e  jal         func_7175F8
    ctx->pc = 0x7102B0u;
    SET_GPR_U32(ctx, 31, 0x7102B8u);
    ctx->pc = 0x7102B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7102B0u;
    // 0x7102b4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7175F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7175F8u, 0x7102B0u, 0x7102B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7102B8u;
label_7102b8:
    // 0x7102b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7102b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7102bc:
    // 0x7102bc: 0xa382cbd6  sb          $v0, -0x342A($gp)
    ctx->pc = 0x7102bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953942), (uint8_t)GPR_U32(ctx, 2));
    // 0x7102c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7102c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7102c4:
    // 0x7102c4: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x7102C4u;
    {
        const bool branch_taken_0x7102c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7102C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7102C4u;
        // 0x7102c8: 0xae228738  sw          $v0, -0x78C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7102c4) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7102CCu;
label_7102cc:
    // 0x7102cc: 0x9382cbcc  lbu         $v0, -0x3434($gp)
    ctx->pc = 0x7102ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
    // 0x7102d0: 0x144000fa  bnez        $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x7102D0u;
    {
        const bool branch_taken_0x7102d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7102D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7102D0u;
        // 0x7102d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7102d0) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x7102D8u;
    // 0x7102d8: 0x9382cbd6  lbu         $v0, -0x342A($gp)
    ctx->pc = 0x7102d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953942)));
    // 0x7102dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7102DCu;
    {
        const bool branch_taken_0x7102dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7102E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7102DCu;
        // 0x7102e0: 0x8f84cbc8  lw          $a0, -0x3438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7102dc) {
            ctx->pc = 0x7102F4u;
            goto label_7102f4;
        }
    }
    ctx->pc = 0x7102E4u;
    // 0x7102e4: 0xa380cbd6  sb          $zero, -0x342A($gp)
    ctx->pc = 0x7102e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953942), (uint8_t)GPR_U32(ctx, 0));
    // 0x7102e8: 0xc19ffec  jal         func_67FFB0
    ctx->pc = 0x7102E8u;
    SET_GPR_U32(ctx, 31, 0x7102F0u);
    ctx->pc = 0x7102ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7102E8u;
    // 0x7102ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FFB0u, 0x7102E8u, 0x7102F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7102F0u;
label_7102f0:
    // 0x7102f0: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x7102f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
label_7102f4:
    // 0x7102f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7102f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7102f8: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x7102F8u;
    SET_GPR_U32(ctx, 31, 0x710300u);
    ctx->pc = 0x7102FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7102F8u;
    // 0x7102fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x7102F8u, 0x710300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710300u;
label_710300:
    // 0x710300: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710304: 0x8c422bc8  lw          $v0, 0x2BC8($v0)
    ctx->pc = 0x710304u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BC8u));
    // 0x710308: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x71030c: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x71030cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710310: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710314: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x710314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710318: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710318u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x71031c: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x71031Cu;
    {
        const bool branch_taken_0x71031c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71031Cu;
        // 0x710320: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71031c) {
            ctx->pc = 0x7103CCu;
            goto label_7103cc;
        }
    }
    ctx->pc = 0x710324u;
    // 0x710324: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x710324u;
    SET_GPR_U32(ctx, 31, 0x71032Cu);
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x710324u, 0x71032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71032Cu;
label_71032c:
    // 0x71032c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x71032Cu;
    {
        const bool branch_taken_0x71032c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71032Cu;
        // 0x710330: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71032c) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x710334u;
    // 0x710334: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x710334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x710338: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x710338u;
    {
        const bool branch_taken_0x710338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710338) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x710340u;
    // 0x710340: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x710340u;
    SET_GPR_U32(ctx, 31, 0x710348u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x710340u, 0x710348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710348u;
label_710348:
    // 0x710348: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x710348u;
    {
        const bool branch_taken_0x710348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710348) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x710350u;
    // 0x710350: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x710350u;
    SET_GPR_U32(ctx, 31, 0x710358u);
    ctx->pc = 0x710354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710350u;
    // 0x710354: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x710350u, 0x710358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710358u;
label_710358:
    // 0x710358: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x710358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71035c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x71035cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x710360: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x710360u;
    SET_GPR_U32(ctx, 31, 0x710368u);
    ctx->pc = 0x710364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710360u;
    // 0x710364: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x710360u, 0x710368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710368u;
label_710368:
    // 0x710368: 0xc1c437e  jal         func_710DF8
    ctx->pc = 0x710368u;
    SET_GPR_U32(ctx, 31, 0x710370u);
    ctx->pc = 0x71036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710368u;
    // 0x71036c: 0x8f845458  lw          $a0, 0x5458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710DF8u, 0x710368u, 0x710370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710370u;
label_710370:
    // 0x710370: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710374: 0x8c422bc8  lw          $v0, 0x2BC8($v0)
    ctx->pc = 0x710374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BC8u));
    // 0x710378: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x71037c: 0x8c632bd0  lw          $v1, 0x2BD0($v1)
    ctx->pc = 0x71037cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD0u));
    // 0x710380: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x710380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x710384: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x710384u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x710388: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x710388u;
    {
        const bool branch_taken_0x710388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710388u;
        // 0x71038c: 0xaf825458  sw          $v0, 0x5458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710388) {
            ctx->pc = 0x710398u;
            goto label_710398;
        }
    }
    ctx->pc = 0x710390u;
    // 0x710390: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710394: 0xac202bc8  sw          $zero, 0x2BC8($at)
    ctx->pc = 0x710394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
label_710398:
    // 0x710398: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x710398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x71039c: 0x8ca52bc8  lw          $a1, 0x2BC8($a1)
    ctx->pc = 0x71039cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912BC8u));
    // 0x7103a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7103a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7103a4: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x7103a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x7103a8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x7103a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7103ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7103acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7103b0: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x7103b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7103b4: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7103B4u;
    {
        const bool branch_taken_0x7103b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7103B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7103B4u;
        // 0x7103b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7103b4) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x7103BCu;
    // 0x7103bc: 0xc1c3fa0  jal         func_70FE80
    ctx->pc = 0x7103BCu;
    SET_GPR_U32(ctx, 31, 0x7103C4u);
    ctx->pc = 0x7103C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7103BCu;
    // 0x7103c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FE80u, 0x7103BCu, 0x7103C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7103C4u;
label_7103c4:
    // 0x7103c4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7103C4u;
    {
        const bool branch_taken_0x7103c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7103c4) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x7103CCu;
label_7103cc:
    // 0x7103cc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7103CCu;
    {
        const bool branch_taken_0x7103cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7103cc) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x7103D4u;
    // 0x7103d4: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x7103D4u;
    SET_GPR_U32(ctx, 31, 0x7103DCu);
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x7103D4u, 0x7103DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7103DCu;
label_7103dc:
    // 0x7103dc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7103DCu;
    {
        const bool branch_taken_0x7103dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7103dc) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x7103E4u;
    // 0x7103e4: 0xc1c437e  jal         func_710DF8
    ctx->pc = 0x7103E4u;
    SET_GPR_U32(ctx, 31, 0x7103ECu);
    ctx->pc = 0x7103E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7103E4u;
    // 0x7103e8: 0x8f845458  lw          $a0, 0x5458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710DF8u, 0x7103E4u, 0x7103ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7103ECu;
label_7103ec:
    // 0x7103ec: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x7103ECu;
    SET_GPR_U32(ctx, 31, 0x7103F4u);
    ctx->pc = 0x7103F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7103ECu;
    // 0x7103f0: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x7103ECu, 0x7103F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7103F4u;
label_7103f4:
    // 0x7103f4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x7103f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7103f8: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x7103F8u;
    SET_GPR_U32(ctx, 31, 0x710400u);
    ctx->pc = 0x7103FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7103F8u;
    // 0x7103fc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x7103F8u, 0x710400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710400u;
label_710400:
    // 0x710400: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x710400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x710404: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x710404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x710408: 0xc1d3308  jal         func_74CC20
    ctx->pc = 0x710408u;
    SET_GPR_U32(ctx, 31, 0x710410u);
    ctx->pc = 0x71040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710408u;
    // 0x71040c: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC20u, 0x710408u, 0x710410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710410u;
label_710410:
    // 0x710410: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710414: 0x8c422bc8  lw          $v0, 0x2BC8($v0)
    ctx->pc = 0x710414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BC8u));
    // 0x710418: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x71041c: 0x8c632bd4  lw          $v1, 0x2BD4($v1)
    ctx->pc = 0x71041cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710420: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x710424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x710428: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x710428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x71042c: 0xc1d3304  jal         func_74CC10
    ctx->pc = 0x71042Cu;
    SET_GPR_U32(ctx, 31, 0x710434u);
    ctx->pc = 0x710430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71042Cu;
    // 0x710430: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC10u, 0x71042Cu, 0x710434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710434u;
label_710434:
    // 0x710434: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710438: 0x8c422bc8  lw          $v0, 0x2BC8($v0)
    ctx->pc = 0x710438u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BC8u));
    // 0x71043c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71043cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710440: 0x8c632bd0  lw          $v1, 0x2BD0($v1)
    ctx->pc = 0x710440u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD0u));
    // 0x710444: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x710444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x710448: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x710448u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x71044c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x71044Cu;
    {
        const bool branch_taken_0x71044c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x710450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71044Cu;
        // 0x710450: 0xaf825458  sw          $v0, 0x5458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71044c) {
            ctx->pc = 0x71045Cu;
            goto label_71045c;
        }
    }
    ctx->pc = 0x710454u;
    // 0x710454: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710458: 0xac202bc8  sw          $zero, 0x2BC8($at)
    ctx->pc = 0x710458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
label_71045c:
    // 0x71045c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71045Cu;
    {
        const bool branch_taken_0x71045c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x710460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71045Cu;
        // 0x710460: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71045c) {
            ctx->pc = 0x71046Cu;
            goto label_71046c;
        }
    }
    ctx->pc = 0x710464u;
    // 0x710464: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x710464u;
    {
        const bool branch_taken_0x710464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710464u;
        // 0x710468: 0xae228738  sw          $v0, -0x78C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710464) {
            ctx->pc = 0x71047Cu;
            goto label_71047c;
        }
    }
    ctx->pc = 0x71046Cu;
label_71046c:
    // 0x71046c: 0x26228738  addiu       $v0, $s1, -0x78C8
    ctx->pc = 0x71046cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
    // 0x710470: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x710470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x710474: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x710474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x710478: 0xae238738  sw          $v1, -0x78C8($s1)
    ctx->pc = 0x710478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 3));
label_71047c:
    // 0x71047c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x71047Cu;
    SET_GPR_U32(ctx, 31, 0x710484u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x71047Cu, 0x710484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710484u;
label_710484:
    // 0x710484: 0x26238738  addiu       $v1, $s1, -0x78C8
    ctx->pc = 0x710484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
    // 0x710488: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x710488u;
    {
        const bool branch_taken_0x710488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710488u;
        // 0x71048c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710488) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x710490u;
label_710490:
    // 0x710490: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x710490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    // 0x710494: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x710494u;
    SET_GPR_U32(ctx, 31, 0x71049Cu);
    ctx->pc = 0x710498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710494u;
    // 0x710498: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x710494u, 0x71049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71049Cu;
label_71049c:
    // 0x71049c: 0x26238738  addiu       $v1, $s1, -0x78C8
    ctx->pc = 0x71049cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
    // 0x7104a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7104a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7104a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7104a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7104a8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7104a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7104ac: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x7104acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x7104b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7104B0u;
    {
        const bool branch_taken_0x7104b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7104B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7104B0u;
        // 0x7104b4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7104b0) {
            ctx->pc = 0x7104C4u;
            goto label_7104c4;
        }
    }
    ctx->pc = 0x7104B8u;
    // 0x7104b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7104b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7104bc: 0xae228738  sw          $v0, -0x78C8($s1)
    ctx->pc = 0x7104bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
    // 0x7104c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7104c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7104c4:
    // 0x7104c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7104c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7104c8: 0x1462007c  bne         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x7104C8u;
    {
        const bool branch_taken_0x7104c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7104CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7104C8u;
        // 0x7104cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7104c8) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x7104D0u;
    // 0x7104d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7104d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7104d4: 0xc1f736a  jal         func_7DCDA8
    ctx->pc = 0x7104D4u;
    SET_GPR_U32(ctx, 31, 0x7104DCu);
    ctx->pc = 0x7104D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7104D4u;
    // 0x7104d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCDA8u, 0x7104D4u, 0x7104DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7104DCu;
label_7104dc:
    // 0x7104dc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x7104dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7104e0: 0x10600075  beqz        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x7104E0u;
    {
        const bool branch_taken_0x7104e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7104E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7104E0u;
        // 0x7104e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7104e0) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7104E8u;
    // 0x7104e8: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x7104E8u;
    {
        const bool branch_taken_0x7104e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7104ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7104E8u;
        // 0x7104ec: 0xae228738  sw          $v0, -0x78C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7104e8) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7104F0u;
label_7104f0:
    // 0x7104f0: 0x9382cbcc  lbu         $v0, -0x3434($gp)
    ctx->pc = 0x7104f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
    // 0x7104f4: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x7104F4u;
    {
        const bool branch_taken_0x7104f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7104F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7104F4u;
        // 0x7104f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7104f4) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x7104FCu;
    // 0x7104fc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7104FCu;
    SET_GPR_U32(ctx, 31, 0x710504u);
    ctx->pc = 0x710500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7104FCu;
    // 0x710500: 0x26308738  addiu       $s0, $s1, -0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7104FCu, 0x710504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710504u;
label_710504:
    // 0x710504: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x710504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x710508: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x710508u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x71050c: 0x2c420384  sltiu       $v0, $v0, 0x384
    ctx->pc = 0x71050cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)900) ? 1 : 0);
    // 0x710510: 0x5440006a  bnel        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x710510u;
    {
        const bool branch_taken_0x710510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x710510) {
            ctx->pc = 0x710514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710510u;
            // 0x710514: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x710518u;
    // 0x710518: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71051c: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x71051cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710520: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x710520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710524: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x710524u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710528: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x71052c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x71052cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710530: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710530u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x710534: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x710534u;
    {
        const bool branch_taken_0x710534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710534u;
        // 0x710538: 0x8f84cbc8  lw          $a0, -0x3438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710534) {
            ctx->pc = 0x7105F0u;
            goto label_7105f0;
        }
    }
    ctx->pc = 0x71053Cu;
    // 0x71053c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x71053cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710540: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x710540u;
    SET_GPR_U32(ctx, 31, 0x710548u);
    ctx->pc = 0x710544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710540u;
    // 0x710544: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x710540u, 0x710548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710548u;
label_710548:
    // 0x710548: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x710548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71054c: 0x10720019  beq         $v1, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x71054Cu;
    {
        const bool branch_taken_0x71054c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x710550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71054Cu;
        // 0x710550: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71054c) {
            ctx->pc = 0x7105B4u;
            goto label_7105b4;
        }
    }
    ctx->pc = 0x710554u;
    // 0x710554: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x710554u;
    {
        const bool branch_taken_0x710554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710554) {
            ctx->pc = 0x710558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710554u;
            // 0x710558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71056Cu;
            goto label_71056c;
        }
    }
    ctx->pc = 0x71055Cu;
    // 0x71055c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x71055Cu;
    {
        const bool branch_taken_0x71055c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71055Cu;
        // 0x710560: 0x8f835458  lw          $v1, 0x5458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71055c) {
            ctx->pc = 0x7105E0u;
            goto label_7105e0;
        }
    }
    ctx->pc = 0x710564u;
    // 0x710564: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x710564u;
    {
        const bool branch_taken_0x710564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710564u;
        // 0x710568: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710564) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x71056Cu;
label_71056c:
    // 0x71056c: 0x54620053  bnel        $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x71056Cu;
    {
        const bool branch_taken_0x71056c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71056c) {
            ctx->pc = 0x710570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71056Cu;
            // 0x710570: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x710574u;
    // 0x710574: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x710574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x710578: 0xc1f736a  jal         func_7DCDA8
    ctx->pc = 0x710578u;
    SET_GPR_U32(ctx, 31, 0x710580u);
    ctx->pc = 0x71057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710578u;
    // 0x71057c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCDA8u, 0x710578u, 0x710580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710580u;
label_710580:
    // 0x710580: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x710580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x710584: 0x28632710  slti        $v1, $v1, 0x2710
    ctx->pc = 0x710584u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x710588: 0x5060004c  beql        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x710588u;
    {
        const bool branch_taken_0x710588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x710588) {
            ctx->pc = 0x71058Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710588u;
            // 0x71058c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x710590u;
    // 0x710590: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x710590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x710594: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x710594u;
    {
        const bool branch_taken_0x710594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x710594) {
            ctx->pc = 0x710598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710594u;
            // 0x710598: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x71059Cu;
    // 0x71059c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x71059cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7105a0: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x7105a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x7105a4: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7105A4u;
    SET_GPR_U32(ctx, 31, 0x7105ACu);
    ctx->pc = 0x7105A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7105A4u;
    // 0x7105a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7105A4u, 0x7105ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7105ACu;
label_7105ac:
    // 0x7105ac: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7105ACu;
    {
        const bool branch_taken_0x7105ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7105B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7105ACu;
        // 0x7105b0: 0xa212000c  sb          $s2, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7105ac) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7105B4u;
label_7105b4:
    // 0x7105b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7105b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7105b8: 0x8ca52bc8  lw          $a1, 0x2BC8($a1)
    ctx->pc = 0x7105b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912BC8u));
    // 0x7105bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7105bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7105c0: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x7105c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x7105c4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x7105c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7105c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7105c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7105cc: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x7105ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7105d0: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7105D0u;
    {
        const bool branch_taken_0x7105d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7105D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7105D0u;
        // 0x7105d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7105d0) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x7105D8u;
    // 0x7105d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7105D8u;
    {
        const bool branch_taken_0x7105d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7105DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7105D8u;
        // 0x7105dc: 0xaf85545c  sw          $a1, 0x545C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21596), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7105d8) {
            ctx->pc = 0x710630u;
            goto label_710630;
        }
    }
    ctx->pc = 0x7105E0u;
label_7105e0:
    // 0x7105e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7105e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7105e4: 0xae228738  sw          $v0, -0x78C8($s1)
    ctx->pc = 0x7105e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
    // 0x7105e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7105E8u;
    {
        const bool branch_taken_0x7105e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7105ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7105E8u;
        // 0x7105ec: 0xaf83545c  sw          $v1, 0x545C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7105e8) {
            ctx->pc = 0x710634u;
            goto label_710634;
        }
    }
    ctx->pc = 0x7105F0u;
label_7105f0:
    // 0x7105f0: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x7105F0u;
    SET_GPR_U32(ctx, 31, 0x7105F8u);
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x7105F0u, 0x7105F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7105F8u;
label_7105f8:
    // 0x7105f8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7105F8u;
    {
        const bool branch_taken_0x7105f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7105FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7105F8u;
        // 0x7105fc: 0x8f855458  lw          $a1, 0x5458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7105f8) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x710600u;
    // 0x710600: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710604: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x710604u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710608: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x71060c: 0xac252bcc  sw          $a1, 0x2BCC($at)
    ctx->pc = 0x71060cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BCCu, _value); } while (0);
    // 0x710610: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x710610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x710614: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x710614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x710618: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x710618u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x71061c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71061Cu;
    {
        const bool branch_taken_0x71061c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x710620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71061Cu;
        // 0x710620: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71061c) {
            ctx->pc = 0x710630u;
            goto label_710630;
        }
    }
    ctx->pc = 0x710624u;
    // 0x710624: 0xc1c3fa0  jal         func_70FE80
    ctx->pc = 0x710624u;
    SET_GPR_U32(ctx, 31, 0x71062Cu);
    ctx->pc = 0x710628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710624u;
    // 0x710628: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FE80u, 0x710624u, 0x71062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71062Cu;
label_71062c:
    // 0x71062c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_710630:
    // 0x710630: 0xae228738  sw          $v0, -0x78C8($s1)
    ctx->pc = 0x710630u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 2));
label_710634:
    // 0x710634: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710634u;
    SET_GPR_U32(ctx, 31, 0x71063Cu);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710634u, 0x71063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71063Cu;
label_71063c:
    // 0x71063c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x71063cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x710640: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x710640u;
    {
        const bool branch_taken_0x710640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710640u;
        // 0x710644: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710640) {
            ctx->pc = 0x7106B8u;
            goto label_7106b8;
        }
    }
    ctx->pc = 0x710648u;
label_710648:
    // 0x710648: 0x9382cbcc  lbu         $v0, -0x3434($gp)
    ctx->pc = 0x710648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
    // 0x71064c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x71064Cu;
    {
        const bool branch_taken_0x71064c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71064Cu;
        // 0x710650: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71064c) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x710654u;
    // 0x710654: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710654u;
    SET_GPR_U32(ctx, 31, 0x71065Cu);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710654u, 0x71065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71065Cu;
label_71065c:
    // 0x71065c: 0x26238738  addiu       $v1, $s1, -0x78C8
    ctx->pc = 0x71065cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
    // 0x710660: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x710660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x710664: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x710664u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710668: 0x2c4200b5  sltiu       $v0, $v0, 0xB5
    ctx->pc = 0x710668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)181) ? 1 : 0);
    // 0x71066c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x71066Cu;
    {
        const bool branch_taken_0x71066c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71066Cu;
        // 0x710670: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71066c) {
            ctx->pc = 0x7106BCu;
            goto label_7106bc;
        }
    }
    ctx->pc = 0x710674u;
    // 0x710674: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710678: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x710678u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x71067c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71067cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x710680: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x710680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710684: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710688: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x710688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x71068c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x71068cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x710690: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x710690u;
    {
        const bool branch_taken_0x710690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x710690) {
            ctx->pc = 0x7106A8u;
            goto label_7106a8;
        }
    }
    ctx->pc = 0x710698u;
    // 0x710698: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x710698u;
    SET_GPR_U32(ctx, 31, 0x7106A0u);
    ctx->pc = 0x71069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710698u;
    // 0x71069c: 0x8f84cbc8  lw          $a0, -0x3438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x710698u, 0x7106A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7106A0u;
label_7106a0:
    // 0x7106a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7106A0u;
    {
        const bool branch_taken_0x7106a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7106A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7106A0u;
        // 0x7106a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7106a0) {
            ctx->pc = 0x7106B4u;
            goto label_7106b4;
        }
    }
    ctx->pc = 0x7106A8u;
label_7106a8:
    // 0x7106a8: 0xc1d3306  jal         func_74CC18
    ctx->pc = 0x7106A8u;
    SET_GPR_U32(ctx, 31, 0x7106B0u);
    ctx->pc = 0x74CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC18u, 0x7106A8u, 0x7106B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7106B0u;
label_7106b0:
    // 0x7106b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7106b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7106b4:
    // 0x7106b4: 0xa382cbcc  sb          $v0, -0x3434($gp)
    ctx->pc = 0x7106b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 2));
label_7106b8:
    // 0x7106b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7106b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7106bc:
    // 0x7106bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7106bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7106c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7106c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7106c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7106c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7106c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7106C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7106CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7106C8u;
        // 0x7106cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7106C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7106D0u;
}
