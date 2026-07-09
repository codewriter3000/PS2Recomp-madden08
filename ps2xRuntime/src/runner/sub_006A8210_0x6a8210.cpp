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

// Function: sub_006A8210
// Address: 0x6a8210 - 0x6a83b0
void sub_006A8210_0x6a8210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8210_0x6a8210");
#endif

    switch (ctx->pc) {
        case 0x6a825cu: goto label_6a825c;
        case 0x6a826cu: goto label_6a826c;
        case 0x6a8298u: goto label_6a8298;
        case 0x6a82c4u: goto label_6a82c4;
        case 0x6a82ecu: goto label_6a82ec;
        case 0x6a8308u: goto label_6a8308;
        case 0x6a831cu: goto label_6a831c;
        case 0x6a8358u: goto label_6a8358;
        case 0x6a8374u: goto label_6a8374;
        case 0x6a8388u: goto label_6a8388;
        default: break;
    }

    ctx->pc = 0x6a8210u;

    // 0x6a8210: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a8210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a8214: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a8214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a8218: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a8218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a821c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a8220: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a8220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a8224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a8224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a8228: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6a8228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a822c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x6a822cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6a8230: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x6A8230u;
    {
        const bool branch_taken_0x6a8230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8230u;
        // 0x6a8234: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8230) {
            ctx->pc = 0x6A8390u;
            goto label_6a8390;
        }
    }
    ctx->pc = 0x6A8238u;
    // 0x6a8238: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a8238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a823c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a823cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a8240: 0x244216f0  addiu       $v0, $v0, 0x16F0
    ctx->pc = 0x6a8240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x6a8244: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a8244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a8248: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a8248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a824c: 0x800008  jr          $a0
    ctx->pc = 0x6A824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A8254u: goto label_6a8254;
            case 0x6A8264u: goto label_6a8264;
            case 0x6A8274u: goto label_6a8274;
            case 0x6A8280u: goto label_6a8280;
            case 0x6A82A0u: goto label_6a82a0;
            case 0x6A82ACu: goto label_6a82ac;
            case 0x6A82CCu: goto label_6a82cc;
            case 0x6A82D8u: goto label_6a82d8;
            case 0x6A82E4u: goto label_6a82e4;
            case 0x6A82F4u: goto label_6a82f4;
            case 0x6A8300u: goto label_6a8300;
            case 0x6A8310u: goto label_6a8310;
            case 0x6A8324u: goto label_6a8324;
            case 0x6A8360u: goto label_6a8360;
            case 0x6A837Cu: goto label_6a837c;
            case 0x6A8390u: goto label_6a8390;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A824Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A8254u;
label_6a8254:
    // 0x6a8254: 0xc1a9d2e  jal         func_6A74B8
    ctx->pc = 0x6A8254u;
    SET_GPR_U32(ctx, 31, 0x6A825Cu);
    ctx->pc = 0x6A74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A74B8u, 0x6A8254u, 0x6A825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A825Cu;
label_6a825c:
    // 0x6a825c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6A825Cu;
    {
        const bool branch_taken_0x6a825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A825Cu;
        // 0x6a8260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a825c) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A8264u;
label_6a8264:
    // 0x6a8264: 0xc1a9d56  jal         func_6A7558
    ctx->pc = 0x6A8264u;
    SET_GPR_U32(ctx, 31, 0x6A826Cu);
    ctx->pc = 0x6A7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7558u, 0x6A8264u, 0x6A826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A826Cu;
label_6a826c:
    // 0x6a826c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6A826Cu;
    {
        const bool branch_taken_0x6a826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A826Cu;
        // 0x6a8270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a826c) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A8274u;
label_6a8274:
    // 0x6a8274: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6a8274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a8278: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6A8278u;
    {
        const bool branch_taken_0x6a8278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8278u;
        // 0x6a827c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8278) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A8280u;
label_6a8280:
    // 0x6a8280: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6a8280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a8284: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a8284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a8288: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a8288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a828c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a828cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a8290: 0xc1a9f4a  jal         func_6A7D28
    ctx->pc = 0x6A8290u;
    SET_GPR_U32(ctx, 31, 0x6A8298u);
    ctx->pc = 0x6A8294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8290u;
    // 0x6a8294: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7D28u, 0x6A8290u, 0x6A8298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8298u;
label_6a8298:
    // 0x6a8298: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6A8298u;
    {
        const bool branch_taken_0x6a8298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8298u;
        // 0x6a829c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8298) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A82A0u;
label_6a82a0:
    // 0x6a82a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6a82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a82a4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6A82A4u;
    {
        const bool branch_taken_0x6a82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82A4u;
        // 0x6a82a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82a4) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A82ACu;
label_6a82ac:
    // 0x6a82ac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6a82acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a82b0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a82b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a82b4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a82b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a82b8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a82b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a82bc: 0xc1a9f64  jal         func_6A7D90
    ctx->pc = 0x6A82BCu;
    SET_GPR_U32(ctx, 31, 0x6A82C4u);
    ctx->pc = 0x6A82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A82BCu;
    // 0x6a82c0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7D90u, 0x6A82BCu, 0x6A82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A82C4u;
label_6a82c4:
    // 0x6a82c4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x6A82C4u;
    {
        const bool branch_taken_0x6a82c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82C4u;
        // 0x6a82c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82c4) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A82CCu;
label_6a82cc:
    // 0x6a82cc: 0x8f82b534  lw          $v0, -0x4ACC($gp)
    ctx->pc = 0x6a82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948148)));
    // 0x6a82d0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6A82D0u;
    {
        const bool branch_taken_0x6a82d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82D0u;
        // 0x6a82d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82d0) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A82D8u;
label_6a82d8:
    // 0x6a82d8: 0x8f82b548  lw          $v0, -0x4AB8($gp)
    ctx->pc = 0x6a82d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948168)));
    // 0x6a82dc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A82DCu;
    {
        const bool branch_taken_0x6a82dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82DCu;
        // 0x6a82e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82dc) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A82E4u;
label_6a82e4:
    // 0x6a82e4: 0xc1a9f80  jal         func_6A7E00
    ctx->pc = 0x6A82E4u;
    SET_GPR_U32(ctx, 31, 0x6A82ECu);
    ctx->pc = 0x6A82E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A82E4u;
    // 0x6a82e8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E00u, 0x6A82E4u, 0x6A82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A82ECu;
label_6a82ec:
    // 0x6a82ec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A82ECu;
    {
        const bool branch_taken_0x6a82ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82ECu;
        // 0x6a82f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82ec) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A82F4u;
label_6a82f4:
    // 0x6a82f4: 0x8ccb0010  lw          $t3, 0x10($a2)
    ctx->pc = 0x6a82f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6a82f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A82F8u;
    {
        const bool branch_taken_0x6a82f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A82F8u;
        // 0x6a82fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a82f8) {
            ctx->pc = 0x6A832Cu;
            goto label_6a832c;
        }
    }
    ctx->pc = 0x6A8300u;
label_6a8300:
    // 0x6a8300: 0xc1a9fa0  jal         func_6A7E80
    ctx->pc = 0x6A8300u;
    SET_GPR_U32(ctx, 31, 0x6A8308u);
    ctx->pc = 0x6A8304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8300u;
    // 0x6a8304: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E80u, 0x6A8300u, 0x6A8308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8308u;
label_6a8308:
    // 0x6a8308: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A8308u;
    {
        const bool branch_taken_0x6a8308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8308u;
        // 0x6a830c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8308) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A8310u;
label_6a8310:
    // 0x6a8310: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a8310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a8314: 0xc1a9f90  jal         func_6A7E40
    ctx->pc = 0x6A8314u;
    SET_GPR_U32(ctx, 31, 0x6A831Cu);
    ctx->pc = 0x6A8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8314u;
    // 0x6a8318: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E40u, 0x6A8314u, 0x6A831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A831Cu;
label_6a831c:
    // 0x6a831c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A831Cu;
    {
        const bool branch_taken_0x6a831c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A831Cu;
        // 0x6a8320: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a831c) {
            ctx->pc = 0x6A8398u;
            goto label_6a8398;
        }
    }
    ctx->pc = 0x6A8324u;
label_6a8324:
    // 0x6a8324: 0x8ccb0010  lw          $t3, 0x10($a2)
    ctx->pc = 0x6a8324u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6a8328: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a8328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a832c:
    // 0x6a832c: 0x8cc9000c  lw          $t1, 0xC($a2)
    ctx->pc = 0x6a832cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6a8330: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x6a8330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a8334: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6a8334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a8338: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x6a8338u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6a833c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x6a833cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a8340: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6a8340u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6a8344: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6a8344u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6a8348: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a8348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a834c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6a834cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a8350: 0xc1a9fc2  jal         func_6A7F08
    ctx->pc = 0x6A8350u;
    SET_GPR_U32(ctx, 31, 0x6A8358u);
    ctx->pc = 0x6A8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8350u;
    // 0x6a8354: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7F08u, 0x6A8350u, 0x6A8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8358u;
label_6a8358:
    // 0x6a8358: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A8358u;
    {
        const bool branch_taken_0x6a8358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8358u;
        // 0x6a835c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8358) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A8360u;
label_6a8360:
    // 0x6a8360: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x6a8360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6a8364: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a8364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a8368: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a8368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a836c: 0xc1aa008  jal         func_6A8020
    ctx->pc = 0x6A836Cu;
    SET_GPR_U32(ctx, 31, 0x6A8374u);
    ctx->pc = 0x6A8370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A836Cu;
    // 0x6a8370: 0x8cc60008  lw          $a2, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8020u, 0x6A836Cu, 0x6A8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8374u;
label_6a8374:
    // 0x6a8374: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A8374u;
    {
        const bool branch_taken_0x6a8374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8374u;
        // 0x6a8378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8374) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A837Cu;
label_6a837c:
    // 0x6a837c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a837cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a8380: 0xc1aa054  jal         func_6A8150
    ctx->pc = 0x6A8380u;
    SET_GPR_U32(ctx, 31, 0x6A8388u);
    ctx->pc = 0x6A8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8380u;
    // 0x6a8384: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8150u, 0x6A8380u, 0x6A8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8388u;
label_6a8388:
    // 0x6a8388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A8388u;
    {
        const bool branch_taken_0x6a8388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8388u;
        // 0x6a838c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8388) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A8390u;
label_6a8390:
    // 0x6a8390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A8390u;
    {
        const bool branch_taken_0x6a8390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8390u;
        // 0x6a8394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8390) {
            ctx->pc = 0x6A839Cu;
            goto label_6a839c;
        }
    }
    ctx->pc = 0x6A8398u;
label_6a8398:
    // 0x6a8398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a839c:
    // 0x6a839c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a839cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a83a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a83a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a83a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A83A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A83A4u;
        // 0x6a83a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A83A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A83ACu;
    // 0x6a83ac: 0x0  nop
    ctx->pc = 0x6a83acu;
    // NOP
}
