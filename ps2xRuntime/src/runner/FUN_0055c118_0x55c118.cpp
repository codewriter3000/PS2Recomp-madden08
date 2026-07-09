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

// Function: FUN_0055c118
// Address: 0x55c118 - 0x55c1c8
void FUN_0055c118_0x55c118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c118_0x55c118");
#endif

    switch (ctx->pc) {
        case 0x55c118u: goto label_55c118;
        case 0x55c11cu: goto label_55c11c;
        case 0x55c120u: goto label_55c120;
        case 0x55c124u: goto label_55c124;
        case 0x55c128u: goto label_55c128;
        case 0x55c12cu: goto label_55c12c;
        case 0x55c130u: goto label_55c130;
        case 0x55c134u: goto label_55c134;
        case 0x55c138u: goto label_55c138;
        case 0x55c13cu: goto label_55c13c;
        case 0x55c140u: goto label_55c140;
        case 0x55c144u: goto label_55c144;
        case 0x55c148u: goto label_55c148;
        case 0x55c14cu: goto label_55c14c;
        case 0x55c150u: goto label_55c150;
        case 0x55c154u: goto label_55c154;
        case 0x55c158u: goto label_55c158;
        case 0x55c15cu: goto label_55c15c;
        case 0x55c160u: goto label_55c160;
        case 0x55c164u: goto label_55c164;
        case 0x55c168u: goto label_55c168;
        case 0x55c16cu: goto label_55c16c;
        case 0x55c170u: goto label_55c170;
        case 0x55c174u: goto label_55c174;
        case 0x55c178u: goto label_55c178;
        case 0x55c17cu: goto label_55c17c;
        case 0x55c180u: goto label_55c180;
        case 0x55c184u: goto label_55c184;
        case 0x55c188u: goto label_55c188;
        case 0x55c18cu: goto label_55c18c;
        case 0x55c190u: goto label_55c190;
        case 0x55c194u: goto label_55c194;
        case 0x55c198u: goto label_55c198;
        case 0x55c19cu: goto label_55c19c;
        case 0x55c1a0u: goto label_55c1a0;
        case 0x55c1a4u: goto label_55c1a4;
        case 0x55c1a8u: goto label_55c1a8;
        case 0x55c1acu: goto label_55c1ac;
        case 0x55c1b0u: goto label_55c1b0;
        case 0x55c1b4u: goto label_55c1b4;
        case 0x55c1b8u: goto label_55c1b8;
        case 0x55c1bcu: goto label_55c1bc;
        case 0x55c1c0u: goto label_55c1c0;
        case 0x55c1c4u: goto label_55c1c4;
        default: break;
    }

    ctx->pc = 0x55c118u;

label_55c118:
    // 0x55c118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55c118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_55c11c:
    // 0x55c11c: 0x8f838fe8  lw          $v1, -0x7018($gp)
    ctx->pc = 0x55c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
label_55c120:
    // 0x55c120: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55c120u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_55c124:
    // 0x55c124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55c128:
    // 0x55c128: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x55c128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_55c12c:
    // 0x55c12c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_55c130:
    if (ctx->pc == 0x55C130u) {
        ctx->pc = 0x55C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C12Cu;
        // 0x55c130: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C134u;
        goto label_55c134;
    }
    ctx->pc = 0x55C12Cu;
    {
        const bool branch_taken_0x55c12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C12Cu;
        // 0x55c130: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c12c) {
            ctx->pc = 0x55C14Cu;
            goto label_55c14c;
        }
    }
    ctx->pc = 0x55C134u;
label_55c134:
    // 0x55c134: 0xc14af42  jal         func_52BD08
label_55c138:
    if (ctx->pc == 0x55C138u) {
        ctx->pc = 0x55C13Cu;
        goto label_55c13c;
    }
    ctx->pc = 0x55C134u;
    SET_GPR_U32(ctx, 31, 0x55C13Cu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x55C134u, 0x55C13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C13Cu;
label_55c13c:
    // 0x55c13c: 0xc156e38  jal         func_55B8E0
label_55c140:
    if (ctx->pc == 0x55C140u) {
        ctx->pc = 0x55C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C13Cu;
        // 0x55c140: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C144u;
        goto label_55c144;
    }
    ctx->pc = 0x55C13Cu;
    SET_GPR_U32(ctx, 31, 0x55C144u);
    ctx->pc = 0x55C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C13Cu;
    // 0x55c140: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B8E0u, 0x55C13Cu, 0x55C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C144u;
label_55c144:
    // 0x55c144: 0x1000001a  b           . + 4 + (0x1A << 2)
label_55c148:
    if (ctx->pc == 0x55C148u) {
        ctx->pc = 0x55C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C144u;
        // 0x55c148: 0x93828ff1  lbu         $v0, -0x700F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938609)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C14Cu;
        goto label_55c14c;
    }
    ctx->pc = 0x55C144u;
    {
        const bool branch_taken_0x55c144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C144u;
        // 0x55c148: 0x93828ff1  lbu         $v0, -0x700F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938609)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c144) {
            ctx->pc = 0x55C1B0u;
            goto label_55c1b0;
        }
    }
    ctx->pc = 0x55C14Cu;
label_55c14c:
    // 0x55c14c: 0xc186c4a  jal         func_61B128
label_55c150:
    if (ctx->pc == 0x55C150u) {
        ctx->pc = 0x55C154u;
        goto label_55c154;
    }
    ctx->pc = 0x55C14Cu;
    SET_GPR_U32(ctx, 31, 0x55C154u);
    ctx->pc = 0x61B128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B128u, 0x55C14Cu, 0x55C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C154u;
label_55c154:
    // 0x55c154: 0xc16d962  jal         func_5B6588
label_55c158:
    if (ctx->pc == 0x55C158u) {
        ctx->pc = 0x55C15Cu;
        goto label_55c15c;
    }
    ctx->pc = 0x55C154u;
    SET_GPR_U32(ctx, 31, 0x55C15Cu);
    ctx->pc = 0x5B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6588u, 0x55C154u, 0x55C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C15Cu;
label_55c15c:
    // 0x55c15c: 0xc183466  jal         func_60D198
label_55c160:
    if (ctx->pc == 0x55C160u) {
        ctx->pc = 0x55C164u;
        goto label_55c164;
    }
    ctx->pc = 0x55C15Cu;
    SET_GPR_U32(ctx, 31, 0x55C164u);
    ctx->pc = 0x60D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D198u, 0x55C15Cu, 0x55C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C164u;
label_55c164:
    // 0x55c164: 0xc11cf1e  jal         func_473C78
label_55c168:
    if (ctx->pc == 0x55C168u) {
        ctx->pc = 0x55C16Cu;
        goto label_55c16c;
    }
    ctx->pc = 0x55C164u;
    SET_GPR_U32(ctx, 31, 0x55C16Cu);
    ctx->pc = 0x473C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473C78u, 0x55C164u, 0x55C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C16Cu;
label_55c16c:
    // 0x55c16c: 0xc156e54  jal         func_55B950
label_55c170:
    if (ctx->pc == 0x55C170u) {
        ctx->pc = 0x55C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C16Cu;
        // 0x55c170: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C174u;
        goto label_55c174;
    }
    ctx->pc = 0x55C16Cu;
    SET_GPR_U32(ctx, 31, 0x55C174u);
    ctx->pc = 0x55C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C16Cu;
    // 0x55c170: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B950u, 0x55C16Cu, 0x55C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C174u;
label_55c174:
    // 0x55c174: 0x8f848fe8  lw          $a0, -0x7018($gp)
    ctx->pc = 0x55c174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
label_55c178:
    // 0x55c178: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x55c178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_55c17c:
    // 0x55c17c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x55c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_55c180:
    // 0x55c180: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x55c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_55c184:
    // 0x55c184: 0x24637000  addiu       $v1, $v1, 0x7000
    ctx->pc = 0x55c184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28672));
label_55c188:
    // 0x55c188: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x55c188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_55c18c:
    // 0x55c18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_55c190:
    // 0x55c190: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x55c190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_55c194:
    // 0x55c194: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_55c198:
    if (ctx->pc == 0x55C198u) {
        ctx->pc = 0x55C19Cu;
        goto label_55c19c;
    }
    ctx->pc = 0x55C194u;
    {
        const bool branch_taken_0x55c194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c194) {
            ctx->pc = 0x55C1A4u;
            goto label_55c1a4;
        }
    }
    ctx->pc = 0x55C19Cu;
label_55c19c:
    // 0x55c19c: 0x40f809  jalr        $v0
label_55c1a0:
    if (ctx->pc == 0x55C1A0u) {
        ctx->pc = 0x55C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C19Cu;
        // 0x55c1a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C1A4u;
        goto label_55c1a4;
    }
    ctx->pc = 0x55C19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55C1A4u);
        ctx->pc = 0x55C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C19Cu;
        // 0x55c1a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C19Cu, 0x55C1A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55C1A4u;
label_55c1a4:
    // 0x55c1a4: 0xc156ec6  jal         func_55BB18
label_55c1a8:
    if (ctx->pc == 0x55C1A8u) {
        ctx->pc = 0x55C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1A4u;
        // 0x55c1a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C1ACu;
        goto label_55c1ac;
    }
    ctx->pc = 0x55C1A4u;
    SET_GPR_U32(ctx, 31, 0x55C1ACu);
    ctx->pc = 0x55C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C1A4u;
    // 0x55c1a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BB18u, 0x55C1A4u, 0x55C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C1ACu;
label_55c1ac:
    // 0x55c1ac: 0x93828ff1  lbu         $v0, -0x700F($gp)
    ctx->pc = 0x55c1acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938609)));
label_55c1b0:
    // 0x55c1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c1b4:
    // 0x55c1b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x55c1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_55c1b8:
    // 0x55c1b8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55c1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_55c1bc:
    // 0x55c1bc: 0xa3828ff1  sb          $v0, -0x700F($gp)
    ctx->pc = 0x55c1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938609), (uint8_t)GPR_U32(ctx, 2));
label_55c1c0:
    // 0x55c1c0: 0x3e00008  jr          $ra
label_55c1c4:
    if (ctx->pc == 0x55C1C4u) {
        ctx->pc = 0x55C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1C0u;
        // 0x55c1c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C1C8u;
        goto label_fallthrough_0x55c1c0;
    }
    ctx->pc = 0x55C1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1C0u;
        // 0x55c1c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x55c1c0:
    ctx->pc = 0x55C1C8u;
}
