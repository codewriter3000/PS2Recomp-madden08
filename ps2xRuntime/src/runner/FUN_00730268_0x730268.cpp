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

// Function: FUN_00730268
// Address: 0x730268 - 0x730380
void FUN_00730268_0x730268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730268_0x730268");
#endif

    switch (ctx->pc) {
        case 0x730280u: goto label_730280;
        case 0x730294u: goto label_730294;
        case 0x73029cu: goto label_73029c;
        case 0x7302a8u: goto label_7302a8;
        case 0x7302e0u: goto label_7302e0;
        case 0x7302f0u: goto label_7302f0;
        case 0x730304u: goto label_730304;
        case 0x730314u: goto label_730314;
        case 0x730324u: goto label_730324;
        case 0x73033cu: goto label_73033c;
        case 0x73034cu: goto label_73034c;
        case 0x73035cu: goto label_73035c;
        default: break;
    }

    ctx->pc = 0x730268u;

    // 0x730268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x730268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x73026c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x73026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x730270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x730270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x730274: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x730274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730278: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x730278u;
    SET_GPR_U32(ctx, 31, 0x730280u);
    ctx->pc = 0x73027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730278u;
    // 0x73027c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x730278u, 0x730280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730280u;
label_730280:
    // 0x730280: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x730280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x730284: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x730284u;
    {
        const bool branch_taken_0x730284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730284u;
        // 0x730288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730284) {
            ctx->pc = 0x73036Cu;
            goto label_73036c;
        }
    }
    ctx->pc = 0x73028Cu;
    // 0x73028c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73028Cu;
    SET_GPR_U32(ctx, 31, 0x730294u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73028Cu, 0x730294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730294u;
label_730294:
    // 0x730294: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x730294u;
    SET_GPR_U32(ctx, 31, 0x73029Cu);
    ctx->pc = 0x730298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730294u;
    // 0x730298: 0xc454007c  lwc1        $f20, 0x7C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x730294u, 0x73029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73029Cu;
label_73029c:
    // 0x73029c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73029cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7302a0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x7302A0u;
    SET_GPR_U32(ctx, 31, 0x7302A8u);
    ctx->pc = 0x7302A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7302A0u;
    // 0x7302a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7302A0u, 0x7302A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7302A8u;
label_7302a8:
    // 0x7302a8: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x7302a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x7302ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7302acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7302b0: 0x0  nop
    ctx->pc = 0x7302b0u;
    // NOP
    // 0x7302b4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x7302b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7302b8: 0x0  nop
    ctx->pc = 0x7302b8u;
    // NOP
    // 0x7302bc: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x7302BCu;
    {
        const bool branch_taken_0x7302bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7302C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7302BCu;
        // 0x7302c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7302bc) {
            ctx->pc = 0x73036Cu;
            goto label_73036c;
        }
    }
    ctx->pc = 0x7302C4u;
    // 0x7302c4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x7302c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7302c8: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x7302c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7302cc: 0x0  nop
    ctx->pc = 0x7302ccu;
    // NOP
    // 0x7302d0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x7302D0u;
    {
        const bool branch_taken_0x7302d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7302d0) {
            ctx->pc = 0x7302D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7302D0u;
            // 0x7302d4: 0x46146301  sub.s       $f12, $f12, $f20 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7302FCu;
            goto label_7302fc;
        }
    }
    ctx->pc = 0x7302D8u;
    // 0x7302d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7302D8u;
    SET_GPR_U32(ctx, 31, 0x7302E0u);
    ctx->pc = 0x7302DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7302D8u;
    // 0x7302dc: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7302D8u, 0x7302E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7302E0u;
label_7302e0:
    // 0x7302e0: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x7302e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x7302e4: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x7302e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x7302e8: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x7302E8u;
    SET_GPR_U32(ctx, 31, 0x7302F0u);
    ctx->pc = 0x7302ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7302E8u;
    // 0x7302ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x7302E8u, 0x7302F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7302F0u;
label_7302f0:
    // 0x7302f0: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x7302f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x7302f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7302F4u;
    {
        const bool branch_taken_0x7302f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7302F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7302F4u;
        // 0x7302f8: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7302f4) {
            ctx->pc = 0x73031Cu;
            goto label_73031c;
        }
    }
    ctx->pc = 0x7302FCu;
label_7302fc:
    // 0x7302fc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7302FCu;
    SET_GPR_U32(ctx, 31, 0x730304u);
    ctx->pc = 0x730300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7302FCu;
    // 0x730300: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7302FCu, 0x730304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730304u;
label_730304:
    // 0x730304: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x730304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x730308: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x730308u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x73030c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x73030Cu;
    SET_GPR_U32(ctx, 31, 0x730314u);
    ctx->pc = 0x730310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73030Cu;
    // 0x730310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x73030Cu, 0x730314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730314u;
label_730314:
    // 0x730314: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x730314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x730318: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x730318u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_73031c:
    // 0x73031c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x73031Cu;
    SET_GPR_U32(ctx, 31, 0x730324u);
    ctx->pc = 0x730320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73031Cu;
    // 0x730320: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x73031Cu, 0x730324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730324u;
label_730324:
    // 0x730324: 0x3405c046  ori         $a1, $zero, 0xC046
    ctx->pc = 0x730324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49222);
    // 0x730328: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x730328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x73032c: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x73032cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x730330: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x730330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x730334: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x730334u;
    SET_GPR_U32(ctx, 31, 0x73033Cu);
    ctx->pc = 0x730338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730334u;
    // 0x730338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x730334u, 0x73033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73033Cu;
label_73033c:
    // 0x73033c: 0x1c40000b  bgtz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x73033Cu;
    {
        const bool branch_taken_0x73033c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x730340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73033Cu;
        // 0x730340: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73033c) {
            ctx->pc = 0x73036Cu;
            goto label_73036c;
        }
    }
    ctx->pc = 0x730344u;
    // 0x730344: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x730344u;
    SET_GPR_U32(ctx, 31, 0x73034Cu);
    ctx->pc = 0x730348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730344u;
    // 0x730348: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x730344u, 0x73034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73034Cu;
label_73034c:
    // 0x73034c: 0x3405c049  ori         $a1, $zero, 0xC049
    ctx->pc = 0x73034cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49225);
    // 0x730350: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x730350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x730354: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x730354u;
    SET_GPR_U32(ctx, 31, 0x73035Cu);
    ctx->pc = 0x730358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730354u;
    // 0x730358: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x730354u, 0x73035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73035Cu;
label_73035c:
    // 0x73035c: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x73035cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x730360: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x730360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x730364: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x730364u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x730368: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x730368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73036c:
    // 0x73036c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x73036cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x730370: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x730370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x730374: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x730374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x730378: 0x3e00008  jr          $ra
    ctx->pc = 0x730378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730378u;
        // 0x73037c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730380u;
}
