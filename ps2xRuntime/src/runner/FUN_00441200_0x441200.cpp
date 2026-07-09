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

// Function: FUN_00441200
// Address: 0x441200 - 0x4412e0
void FUN_00441200_0x441200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441200_0x441200");
#endif

    switch (ctx->pc) {
        case 0x4412b4u: goto label_4412b4;
        case 0x4412c8u: goto label_4412c8;
        default: break;
    }

    ctx->pc = 0x441200u;

    // 0x441200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441204: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x441204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x441208: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x441208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x44120c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x44120Cu;
    {
        const bool branch_taken_0x44120c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44120Cu;
        // 0x441210: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44120c) {
            ctx->pc = 0x441254u;
            goto label_441254;
        }
    }
    ctx->pc = 0x441214u;
    // 0x441214: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x441214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x441218: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x441218u;
    {
        const bool branch_taken_0x441218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x441218) {
            ctx->pc = 0x44123Cu;
            goto label_44123c;
        }
    }
    ctx->pc = 0x441220u;
    // 0x441220: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x441220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x441224: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x441224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x441228: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x441228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x44122c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x44122Cu;
    {
        const bool branch_taken_0x44122c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x441230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44122Cu;
        // 0x441230: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44122c) {
            ctx->pc = 0x4412D4u;
            goto label_4412d4;
        }
    }
    ctx->pc = 0x441234u;
    // 0x441234: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x441234u;
    {
        const bool branch_taken_0x441234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441234u;
        // 0x441238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441234) {
            ctx->pc = 0x4412D4u;
            goto label_4412d4;
        }
    }
    ctx->pc = 0x44123Cu;
label_44123c:
    // 0x44123c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x44123cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x441240: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x441240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x441244: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x441244u;
    {
        const bool branch_taken_0x441244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441244u;
        // 0x441248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441244) {
            ctx->pc = 0x4412ACu;
            goto label_4412ac;
        }
    }
    ctx->pc = 0x44124Cu;
    // 0x44124c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x44124Cu;
    {
        const bool branch_taken_0x44124c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44124Cu;
        // 0x441250: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44124c) {
            ctx->pc = 0x4412D8u;
            goto label_4412d8;
        }
    }
    ctx->pc = 0x441254u;
label_441254:
    // 0x441254: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x441254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x441258: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x441258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x44125c: 0xc4604658  lwc1        $f0, 0x4658($v1)
    ctx->pc = 0x44125cu;
    { uint32_t bits = FAST_READ32(0x944658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x441260: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x441260u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x441264: 0x24634658  addiu       $v1, $v1, 0x4658
    ctx->pc = 0x441264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18008));
    // 0x441268: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x441268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x44126c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x44126cu;
    { uint32_t bits = FAST_READ32(0x94465Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x441270: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x441270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x441274: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x441274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x441278: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x441278u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x44127c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x44127cu;
    { uint32_t bits = FAST_READ32(0x944660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x441280: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x441280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x441284: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x441284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x441288: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x441288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x44128c: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x44128cu;
    { uint32_t bits = FAST_READ32(0x944664u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x441290: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x441290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x441294: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x441294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x441298: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x441298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x44129c: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x44129cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x4412a0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x4412a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944668u));
    // 0x4412a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4412A4u;
    {
        const bool branch_taken_0x4412a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4412A4u;
        // 0x4412a8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4412a4) {
            ctx->pc = 0x4412D0u;
            goto label_4412d0;
        }
    }
    ctx->pc = 0x4412ACu;
label_4412ac:
    // 0x4412ac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4412ACu;
    SET_GPR_U32(ctx, 31, 0x4412B4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4412ACu, 0x4412B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4412B4u;
label_4412b4:
    // 0x4412b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4412b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4412b8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4412b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4412bc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x4412bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4412c0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4412C0u;
    SET_GPR_U32(ctx, 31, 0x4412C8u);
    ctx->pc = 0x4412C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4412C0u;
    // 0x4412c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4412C0u, 0x4412C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4412C8u;
label_4412c8:
    // 0x4412c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4412C8u;
    {
        const bool branch_taken_0x4412c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4412CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4412C8u;
        // 0x4412cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4412c8) {
            ctx->pc = 0x4412D4u;
            goto label_4412d4;
        }
    }
    ctx->pc = 0x4412D0u;
label_4412d0:
    // 0x4412d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4412d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4412d4:
    // 0x4412d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4412d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4412d8:
    // 0x4412d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4412D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4412DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4412D8u;
        // 0x4412dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4412D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4412E0u;
}
