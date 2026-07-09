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

// Function: sub_0047C1C8
// Address: 0x47c1c8 - 0x47c2d0
void sub_0047C1C8_0x47c1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047C1C8_0x47c1c8");
#endif

    switch (ctx->pc) {
        case 0x47c234u: goto label_47c234;
        case 0x47c248u: goto label_47c248;
        case 0x47c260u: goto label_47c260;
        case 0x47c278u: goto label_47c278;
        case 0x47c2b4u: goto label_47c2b4;
        default: break;
    }

    ctx->pc = 0x47c1c8u;

    // 0x47c1c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47c1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47c1cc: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x47c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x47c1d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47c1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47c1d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47c1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47c1d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x47c1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c1dc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x47c1dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x47c1e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47c1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c1e8: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x47C1E8u;
    {
        const bool branch_taken_0x47c1e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C1E8u;
        // 0x47c1ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c1e8) {
            ctx->pc = 0x47C23Cu;
            goto label_47c23c;
        }
    }
    ctx->pc = 0x47C1F0u;
    // 0x47c1f0: 0x2e020014  sltiu       $v0, $s0, 0x14
    ctx->pc = 0x47c1f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x47c1f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47C1F4u;
    {
        const bool branch_taken_0x47c1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C1F4u;
        // 0x47c1f8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c1f4) {
            ctx->pc = 0x47C20Cu;
            goto label_47c20c;
        }
    }
    ctx->pc = 0x47C1FCu;
    // 0x47c1fc: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x47C1FCu;
    {
        const bool branch_taken_0x47c1fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C1FCu;
        // 0x47c200: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c1fc) {
            ctx->pc = 0x47C228u;
            goto label_47c228;
        }
    }
    ctx->pc = 0x47C204u;
    // 0x47c204: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x47C204u;
    {
        const bool branch_taken_0x47c204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c204) {
            ctx->pc = 0x47C27Cu;
            goto label_47c27c;
        }
    }
    ctx->pc = 0x47C20Cu;
label_47c20c:
    // 0x47c20c: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x47c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x47c210: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x47C210u;
    {
        const bool branch_taken_0x47c210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C210u;
        // 0x47c214: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c210) {
            ctx->pc = 0x47C268u;
            goto label_47c268;
        }
    }
    ctx->pc = 0x47C218u;
    // 0x47c218: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x47C218u;
    {
        const bool branch_taken_0x47c218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C218u;
        // 0x47c21c: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c218) {
            ctx->pc = 0x47C250u;
            goto label_47c250;
        }
    }
    ctx->pc = 0x47C220u;
    // 0x47c220: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x47C220u;
    {
        const bool branch_taken_0x47c220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c220) {
            ctx->pc = 0x47C27Cu;
            goto label_47c27c;
        }
    }
    ctx->pc = 0x47C228u;
label_47c228:
    // 0x47c228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47c228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c22c: 0xc11ef32  jal         func_47BCC8
    ctx->pc = 0x47C22Cu;
    SET_GPR_U32(ctx, 31, 0x47C234u);
    ctx->pc = 0x47C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C22Cu;
    // 0x47c230: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BCC8u, 0x47C22Cu, 0x47C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C234u;
label_47c234:
    // 0x47c234: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x47C234u;
    {
        const bool branch_taken_0x47c234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C234u;
        // 0x47c238: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c234) {
            ctx->pc = 0x47C27Cu;
            goto label_47c27c;
        }
    }
    ctx->pc = 0x47C23Cu;
label_47c23c:
    // 0x47c23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47c23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c240: 0xc11ef46  jal         func_47BD18
    ctx->pc = 0x47C240u;
    SET_GPR_U32(ctx, 31, 0x47C248u);
    ctx->pc = 0x47C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C240u;
    // 0x47c244: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BD18u, 0x47C240u, 0x47C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C248u;
label_47c248:
    // 0x47c248: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47C248u;
    {
        const bool branch_taken_0x47c248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C248u;
        // 0x47c24c: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c248) {
            ctx->pc = 0x47C27Cu;
            goto label_47c27c;
        }
    }
    ctx->pc = 0x47C250u;
label_47c250:
    // 0x47c250: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c254: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c258: 0xc11ee3c  jal         func_47B8F0
    ctx->pc = 0x47C258u;
    SET_GPR_U32(ctx, 31, 0x47C260u);
    ctx->pc = 0x47C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C258u;
    // 0x47c25c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8F0u, 0x47C258u, 0x47C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C260u;
label_47c260:
    // 0x47c260: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47C260u;
    {
        const bool branch_taken_0x47c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C260u;
        // 0x47c264: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c260) {
            ctx->pc = 0x47C27Cu;
            goto label_47c27c;
        }
    }
    ctx->pc = 0x47C268u;
label_47c268:
    // 0x47c268: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x47c268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x47c26c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c26cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c270: 0xc11ee3c  jal         func_47B8F0
    ctx->pc = 0x47C270u;
    SET_GPR_U32(ctx, 31, 0x47C278u);
    ctx->pc = 0x47C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C270u;
    // 0x47c274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8F0u, 0x47C270u, 0x47C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C278u;
label_47c278:
    // 0x47c278: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x47c278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_47c27c:
    // 0x47c27c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x47C27Cu;
    {
        const bool branch_taken_0x47c27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c27c) {
            ctx->pc = 0x47C280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C27Cu;
            // 0x47c280: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C2B8u;
            goto label_47c2b8;
        }
    }
    ctx->pc = 0x47C284u;
    // 0x47c284: 0x2e020012  sltiu       $v0, $s0, 0x12
    ctx->pc = 0x47c284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x47c288: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x47C288u;
    {
        const bool branch_taken_0x47c288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c288) {
            ctx->pc = 0x47C28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C288u;
            // 0x47c28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C2A8u;
            goto label_47c2a8;
        }
    }
    ctx->pc = 0x47C290u;
    // 0x47c290: 0x2e020038  sltiu       $v0, $s0, 0x38
    ctx->pc = 0x47c290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x47c294: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47C294u;
    {
        const bool branch_taken_0x47c294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C294u;
        // 0x47c298: 0x2e020034  sltiu       $v0, $s0, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c294) {
            ctx->pc = 0x47C2B4u;
            goto label_47c2b4;
        }
    }
    ctx->pc = 0x47C29Cu;
    // 0x47c29c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x47C29Cu;
    {
        const bool branch_taken_0x47c29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c29c) {
            ctx->pc = 0x47C2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C29Cu;
            // 0x47c2a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C2B8u;
            goto label_47c2b8;
        }
    }
    ctx->pc = 0x47C2A4u;
    // 0x47c2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47c2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_47c2a8:
    // 0x47c2a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47c2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c2ac: 0xc11ee7c  jal         func_47B9F0
    ctx->pc = 0x47C2ACu;
    SET_GPR_U32(ctx, 31, 0x47C2B4u);
    ctx->pc = 0x47C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C2ACu;
    // 0x47c2b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B9F0u, 0x47C2ACu, 0x47C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C2B4u;
label_47c2b4:
    // 0x47c2b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47c2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47c2b8:
    // 0x47c2b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47c2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c2c0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x47c2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47c2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x47C2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C2C4u;
        // 0x47c2c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C2CCu;
    // 0x47c2cc: 0x0  nop
    ctx->pc = 0x47c2ccu;
    // NOP
}
