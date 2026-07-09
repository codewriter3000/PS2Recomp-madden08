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

// Function: sub_003328B0
// Address: 0x3328b0 - 0x332aa0
void sub_003328B0_0x3328b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003328B0_0x3328b0");
#endif

    switch (ctx->pc) {
        case 0x3328f4u: goto label_3328f4;
        case 0x3328fcu: goto label_3328fc;
        case 0x332904u: goto label_332904;
        case 0x33297cu: goto label_33297c;
        default: break;
    }

    ctx->pc = 0x3328b0u;

    // 0x3328b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3328b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3328b4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3328b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3328b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3328b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3328bc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3328bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3328c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3328c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3328c4: 0x24100042  addiu       $s0, $zero, 0x42
    ctx->pc = 0x3328c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x3328c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3328c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3328cc: 0x24110044  addiu       $s1, $zero, 0x44
    ctx->pc = 0x3328ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x3328d0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3328d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3328d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3328d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3328d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3328d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3328dc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3328dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3328e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3328e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3328e4: 0x3c170003  lui         $s7, 0x3
    ctx->pc = 0x3328e4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)3 << 16));
    // 0x3328e8: 0x36f7000f  ori         $s7, $s7, 0xF
    ctx->pc = 0x3328e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)15);
    // 0x3328ec: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x3328ECu;
    SET_GPR_U32(ctx, 31, 0x3328F4u);
    ctx->pc = 0x3328F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3328ECu;
    // 0x3328f0: 0x24150047  addiu       $s5, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3328ECu, 0x3328F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3328F4u;
label_3328f4:
    // 0x3328f4: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x3328F4u;
    SET_GPR_U32(ctx, 31, 0x3328FCu);
    ctx->pc = 0x3328F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3328F4u;
    // 0x3328f8: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x3328F4u, 0x3328FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3328FCu;
label_3328fc:
    // 0x3328fc: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x3328FCu;
    SET_GPR_U32(ctx, 31, 0x332904u);
    ctx->pc = 0x332900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3328FCu;
    // 0x332900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x3328FCu, 0x332904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332904u;
label_332904:
    // 0x332904: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x332904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332908: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x332908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x33290c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x33290cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332910: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x332910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x332914: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x332914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x332918: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x33291c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x33291cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x332920: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x332920u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332924: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x332924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x332928: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x332928u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x33292c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x33292cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332930: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x332930u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x332934: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x332934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x332938: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x332938u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
    // 0x33293c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332940: 0xfe400000  sd          $zero, 0x0($s2)
    ctx->pc = 0x332940u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 0));
    // 0x332944: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x332944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x332948: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x33294c: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x33294cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x332950: 0xfe500008  sd          $s0, 0x8($s2)
    ctx->pc = 0x332950u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 16));
    // 0x332954: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332954u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332958: 0xfe570000  sd          $s7, 0x0($s2)
    ctx->pc = 0x332958u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
    // 0x33295c: 0xfe550008  sd          $s5, 0x8($s2)
    ctx->pc = 0x33295cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 21));
    // 0x332960: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332964: 0xfe460000  sd          $a2, 0x0($s2)
    ctx->pc = 0x332964u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 6));
    // 0x332968: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x332968u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x33296c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x33296cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332970: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x332970u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x332974: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x332974u;
    SET_GPR_U32(ctx, 31, 0x33297Cu);
    ctx->pc = 0x332978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332974u;
    // 0x332978: 0xfe420008  sd          $v0, 0x8($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x332974u, 0x33297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33297Cu;
label_33297c:
    // 0x33297c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x33297cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332980: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x332980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x332984: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x332984u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x332988: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x332988u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x33298c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x33298cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x332990: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332990u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332994: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x332994u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x332998: 0xfe500008  sd          $s0, 0x8($s2)
    ctx->pc = 0x332998u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 16));
    // 0x33299c: 0x90822fc0  lbu         $v0, 0x2FC0($a0)
    ctx->pc = 0x33299cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x892FC0u));
    // 0x3329a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3329A0u;
    {
        const bool branch_taken_0x3329a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3329A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3329A0u;
        // 0x3329a4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3329a0) {
            ctx->pc = 0x3329BCu;
            goto label_3329bc;
        }
    }
    ctx->pc = 0x3329A8u;
    // 0x3329a8: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x3329a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x3329ac: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x3329acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x3329b0: 0xfe550008  sd          $s5, 0x8($s2)
    ctx->pc = 0x3329b0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 21));
    // 0x3329b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3329B4u;
    {
        const bool branch_taken_0x3329b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3329B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3329B4u;
        // 0x3329b8: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3329b4) {
            ctx->pc = 0x3329C4u;
            goto label_3329c4;
        }
    }
    ctx->pc = 0x3329BCu;
label_3329bc:
    // 0x3329bc: 0xfe570000  sd          $s7, 0x0($s2)
    ctx->pc = 0x3329bcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
    // 0x3329c0: 0xfe550008  sd          $s5, 0x8($s2)
    ctx->pc = 0x3329c0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 21));
label_3329c4:
    // 0x3329c4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3329c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3329c8: 0xdec30018  ld          $v1, 0x18($s6)
    ctx->pc = 0x3329c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x3329cc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3329ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3329d0: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x3329d0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
    // 0x3329d4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3329d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3329d8: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x3329d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
    // 0x3329dc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3329dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3329e0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3329e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3329e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3329e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3329e8: 0xdec20020  ld          $v0, 0x20($s6)
    ctx->pc = 0x3329e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x3329ec: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x3329ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3329f0: 0xfe440008  sd          $a0, 0x8($s2)
    ctx->pc = 0x3329f0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 4));
    // 0x3329f4: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x3329f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x3329f8: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x3329f8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x3329fc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x3329fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x332a00: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332a00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332a04: 0xfe470000  sd          $a3, 0x0($s2)
    ctx->pc = 0x332a04u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 7));
    // 0x332a08: 0xfe450008  sd          $a1, 0x8($s2)
    ctx->pc = 0x332a08u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 5));
    // 0x332a0c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332a10: 0xfe430008  sd          $v1, 0x8($s2)
    ctx->pc = 0x332a10u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 3));
    // 0x332a14: 0xfe460000  sd          $a2, 0x0($s2)
    ctx->pc = 0x332a14u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 6));
    // 0x332a18: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x332a18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x332a1c: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x332a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x332a20: 0x2541023  subu        $v0, $s2, $s4
    ctx->pc = 0x332a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x332a24: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x332a24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x332a28: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x332a28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x332a2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x332a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x332a30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x332a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x332a34: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x332a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x332a38: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x332a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x332a3c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x332a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x332a40: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x332a40u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x332a44: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x332a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x332a48: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x332a48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x332a4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x332A4Cu;
    {
        const bool branch_taken_0x332a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x332A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A4Cu;
        // 0x332a50: 0xfe640000  sd          $a0, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332a4c) {
            ctx->pc = 0x332A64u;
            goto label_332a64;
        }
    }
    ctx->pc = 0x332A54u;
    // 0x332a54: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x332a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x332a58: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x332a5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x332A5Cu;
    {
        const bool branch_taken_0x332a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A5Cu;
        // 0x332a60: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332a5c) {
            ctx->pc = 0x332A68u;
            goto label_332a68;
        }
    }
    ctx->pc = 0x332A64u;
label_332a64:
    // 0x332a64: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x332a64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_332a68:
    // 0x332a68: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x332a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x332a6c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x332a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x332a70: 0xac52f3b0  sw          $s2, -0xC50($v0)
    ctx->pc = 0x332a70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x332a74: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x332a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x332a78: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x332a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x332a7c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x332a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x332a80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x332a80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x332a84: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x332a84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x332a88: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x332a88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x332a8c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x332a8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x332a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x332a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332a94: 0x3e00008  jr          $ra
    ctx->pc = 0x332A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A94u;
        // 0x332a98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332A9Cu;
    // 0x332a9c: 0x0  nop
    ctx->pc = 0x332a9cu;
    // NOP
}
